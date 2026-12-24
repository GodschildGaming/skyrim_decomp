// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function31deb0, Source31deb0, State31deb0, Destination31deb0, unknown00, label, flags, unknown5D, source, unknown68, destination, g_default31deb0, SetLabel31deb0, updateLabel: GUESS(low)
#pragma once

#include <cstdint>

struct Source31deb0
{
    unsigned char unknown00[192];
    const char* label;
};

struct Destination31deb0;

struct State31deb0
{
    unsigned char unknown00[92];
    unsigned char flags;
    unsigned char unknown5D[3];
    Source31deb0* source;
    unsigned char unknown68[32];
    Destination31deb0* destination;
};

extern "C" const char g_default31deb0[];
extern "C" void SetLabel31deb0(Destination31deb0**, const char*);

void Function31deb0(State31deb0* state);
