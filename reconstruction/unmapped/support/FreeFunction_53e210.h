// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53e210, Object53e210, dispatch, references, first, second, count, flags, g_base53e210, g_derived53e210, g_live53e210: GUESS(low)
#pragma once

struct Object53e210 {
    const void* dispatch;
    unsigned references;
    void* first;
    void* second;
    unsigned count;
    unsigned short flags;
};

extern "C" const void* const g_base53e210[];
extern "C" const void* const g_derived53e210[];
extern "C" long g_live53e210;

Object53e210* Function53e210(Object53e210* object);
