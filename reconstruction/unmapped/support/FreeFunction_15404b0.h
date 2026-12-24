// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15404b0, Context15404b0, unknown, first, second, TryFirst15404b0, TrySecond15404b0: GUESS(low)
#pragma once

struct Context15404b0
{
    void* unknown[6];
    void* first;
    void* second;
};

extern "C" bool TryFirst15404b0(Context15404b0*, unsigned, unsigned, void*, bool, bool);
extern "C" bool TrySecond15404b0(Context15404b0*, unsigned, unsigned, void*, bool, bool);

int Function15404b0(Context15404b0* context, unsigned start, unsigned end, unsigned pivot, bool flag);
