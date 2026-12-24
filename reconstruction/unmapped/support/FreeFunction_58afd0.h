// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Settings58afd0, reserved, path, unknown, enabled, Path58afd0, Set58afd0, data, length, size, name, other, ~Path58afd0, g_empty58afd0, Stream58afd0, storage, ~Stream58afd0, Ready58afd0, stream, Write58afd0, Finish58afd0, Function58afd0, settings: GUESS(low)
#pragma once

struct Settings58afd0 {
    char reserved[32];
    const char* path;
    char unknown[99];
    bool enabled;
};
struct Path58afd0;
bool Set58afd0(Path58afd0* path, const char* data, unsigned length);
struct Path58afd0 {
    char* data;
    unsigned size;
    inline Path58afd0() : data(nullptr), size(0) {}
    inline Path58afd0(const char* name) : Path58afd0()
    {
        Set58afd0(this, name, 0);
    }
    Path58afd0(const Path58afd0& other);
    ~Path58afd0();
};
extern "C" const char g_empty58afd0[];
struct Stream58afd0 {
    unsigned long long storage[46];
    Stream58afd0(Path58afd0 path);
    ~Stream58afd0();
};
bool Ready58afd0(Stream58afd0* stream);
void Write58afd0(Stream58afd0* stream, bool enabled);
void Finish58afd0(Stream58afd0* stream);

void Function58afd0(Settings58afd0* settings, bool enabled);
