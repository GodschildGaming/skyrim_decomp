// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86d10, BufferA86d10, TagA86d10, tag, unknown, data, mode, length, ResolveA86d10, ReleaseA86d10: GUESS(low)
#pragma once

#include <cstring>

struct TagA86d10
{
    int mode : 2;
    unsigned length : 30;
};

struct BufferA86d10
{
    char unknown[32];
    void* data;
    TagA86d10 tag;
};

extern "C" void* ResolveA86d10(void*, unsigned long long, unsigned);
extern "C" __declspec(dllimport) void ReleaseA86d10(void*);

int Functiona86d10(BufferA86d10** slot);
