# Pinned: wut newer than 1.9.1 renames fields this plugin uses.
FROM ghcr.io/wiiu-env/devkitppc:20260225
COPY --from=ghcr.io/wiiu-env/wiiupluginsystem:20260503 /artifacts $DEVKITPRO
WORKDIR /project
