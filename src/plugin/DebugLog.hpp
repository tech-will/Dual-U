#pragma once

#include <cstdint>

// Log file on the SD card for diagnosing freezes. Every line is written and
// flushed to the card before returning, so the last line in the file is the
// last thing that happened before a freeze. That makes it slow (it does real
// SD card I/O): never call it from anything that runs every frame.
namespace DebugLog {
void setEnabled(bool enabled);
// Trims an oversized log and marks the start of a new session.
void beginSession();
void write(const char *format, ...) __attribute__((format(printf, 1, 2)));
} // namespace DebugLog
