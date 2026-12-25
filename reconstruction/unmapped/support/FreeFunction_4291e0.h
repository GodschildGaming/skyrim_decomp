// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4291e0, Path4291e0, buffer, text, suffix4291e0, prepare4291e0, manager4291e0, open4291e0, release4291e0: GUESS(low)
#pragma once

struct Path4291e0 {
    char buffer[260];
    const char* text;
};

extern const char suffix4291e0[];
extern void* manager4291e0;
const char* prepare4291e0(char*, unsigned, const char*, const char*);
int open4291e0(void*, const char*, void**, bool, unsigned, bool*);
void release4291e0(void*);

int Function4291e0(const char* name, void** output, bool option, unsigned mode);
