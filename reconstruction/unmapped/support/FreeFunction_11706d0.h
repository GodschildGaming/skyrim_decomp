// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11706d0, Path11706d0, prefix, value, Format11706d0, TryPath11706d0, g_first11706d0, g_second11706d0, g_empty11706d0: GUESS(low)
#pragma once

struct Path11706d0 {
    char prefix[0x108];
    const char* value;
};

extern "C" {
extern const char g_first11706d0[];
extern const char g_second11706d0[];
extern const char g_empty11706d0[];
void Format11706d0(Path11706d0*, const char*, const char*);
bool TryPath11706d0(const char*);
}

void Function11706d0(void*, const char* name, Path11706d0* path);
