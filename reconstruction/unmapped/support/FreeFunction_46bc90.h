// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function46bc90, Ref46bc90, prefix, flags, g_invalid46bc90, Resolve46bc90, Handle46bc90, State46bc90, handle, unknown, mode, Target46bc90, point, Context46bc90, target, g_pending46bc90, g_manager46bc90, Callback46bc90, Query46bc90, g_radius46bc90: GUESS(low)
#pragma once

struct Ref46bc90 {
    unsigned char prefix[40];
    unsigned flags;
};

extern unsigned g_invalid46bc90;
extern "C" void Resolve46bc90(unsigned*, Ref46bc90*);

struct State46bc90 {
    unsigned char prefix[100];
    unsigned handle;
    unsigned unknown;
    unsigned char mode;
};

struct Target46bc90 {
    unsigned char prefix[84];
    float point[3];
};

struct Context46bc90 {
    Target46bc90* target;
    unsigned char mode;
};

extern Ref46bc90* g_pending46bc90;
extern const float g_radius46bc90;
extern void* g_manager46bc90;
extern "C" void Callback46bc90();
extern "C" void Query46bc90(void*, Target46bc90*, float, float*, float, void (*)(), Context46bc90*);

void Function46bc90(State46bc90* state, Target46bc90* target);  // compared: 0x46bc90
