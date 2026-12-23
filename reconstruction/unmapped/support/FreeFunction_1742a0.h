// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1742a0, Point_1742a0, x, y, z, Entry_1742a0, prefix, handle, Record_1742a0, values, find_1742a0, resolve_1742a0, fallback_1742a0: GUESS(low)
#pragma once

#include <intrin.h>

struct Point_1742a0
{
    float x, y, z;
};

struct Entry_1742a0
{
    unsigned char prefix[32];
    void* handle;
};

struct Record_1742a0
{
    unsigned char prefix[16];
    float values[4];
};

extern "C" Entry_1742a0* find_1742a0(void*, unsigned);
extern "C" Record_1742a0* resolve_1742a0(void*, unsigned, unsigned);
extern "C" Point_1742a0 fallback_1742a0;

extern "C" void Function1742a0(void* owner, Point_1742a0* out);
