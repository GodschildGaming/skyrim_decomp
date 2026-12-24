// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function427d10, Path427d10, buffer, name, g_suffix427d10, g_manager427d10, buildPath427d10, open427d10, release427d10: GUESS(low)
#pragma once

struct Path427d10 {
    char buffer[260];
    const char* name;
};

extern const char g_suffix427d10[];
extern void* g_manager427d10;
extern "C" const char* buildPath427d10(char*, unsigned, const char*, const char*);
extern "C" int open427d10(void*, const char*, void**, bool, unsigned, void*);
extern "C" void release427d10(void*);

int Function427d10(const char* name, void*& result, void* context, unsigned flags);
