#include "DebugLog.hpp"

#include <coreinit/time.h>
#include <cstdarg>
#include <cstdio>
#include <sys/stat.h>
#include <unistd.h>

namespace {
constexpr const char *kLogPath = "fs:/vol/external01/wiiu/dual_u.log";
constexpr off_t kMaxLogSize = 128 * 1024;
bool sEnabled = false;
} // namespace

void DebugLog::setEnabled(bool enabled) {
    sEnabled = enabled;
}

void DebugLog::beginSession() {
    if (!sEnabled) {
        return;
    }
    struct stat info = {};
    if (stat(kLogPath, &info) == 0 && info.st_size > kMaxLogSize) {
        unlink(kLogPath);
    }
    write("===== Dual U loaded (built %s %s) =====", __DATE__, __TIME__);
}

void DebugLog::write(const char *format, ...) {
    if (!sEnabled) {
        return;
    }
    char line[256];
    const auto ms = static_cast<unsigned long long>(OSTicksToMilliseconds(OSGetSystemTime()));
    int length = snprintf(line, sizeof(line), "[%7llu.%03llu] ", ms / 1000, ms % 1000);

    va_list args;
    va_start(args, format);
    vsnprintf(line + length, sizeof(line) - length, format, args);
    va_end(args);

    // Reopened for every line on purpose: closing also commits the file size.
    FILE *file = fopen(kLogPath, "a");
    if (file == nullptr) {
        return;
    }
    fprintf(file, "%s\n", line);
    fflush(file);
    fsync(fileno(file));
    fclose(file);
}
