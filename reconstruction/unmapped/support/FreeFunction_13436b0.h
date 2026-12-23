// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13436b0, Object13436b0, primary, secondary, third, fourth, gapA, gapB, gapC, gapD, first, last, g_primary13436b0, g_secondary13436b0, g_third13436b0, g_fourth13436b0, DestroyLast13436b0, DestroyFirst13436b0, DestroyBase13436b0, Free13436b0: GUESS(low)
#pragma once

struct Object13436b0 {
    const void* primary;
    char gapA[0x10];
    const void* secondary;
    char gapB[0x100];
    const void* third;
    char gapC[0x20];
    const void* fourth;
    char gapD[0xc0];
    char first[0xfc0];
    char last[0x1fd8];
};
static_assert(sizeof(Object13436b0) == 0x31a8, "Allocation size");

extern "C" {
extern const void* const g_primary13436b0[];
extern const void* const g_secondary13436b0[];
extern const void* const g_third13436b0[];
extern const void* const g_fourth13436b0[];
void DestroyLast13436b0(void*);
void DestroyFirst13436b0(void*);
void DestroyBase13436b0(Object13436b0*);
void Free13436b0(void*, unsigned long long);
}

Object13436b0* Function13436b0(Object13436b0* object, unsigned flags);
