// Source exposure: mixed (the pinned image listing; the sibling body through the twin).
// Code origin: adapted from the merged twin 0xaa6930 (bshavok/FreeFunction_aa6930), which adapts the sibling decompilation.
// SPDX-License-Identifier: CC0-1.0
// 0xc782b0 Functionc782b0
// CI hash: 0xc782b0 ?Functionc782b0@@YAHH@Z
// Adapted bodies: the compared body, from its twin 0xaa6930 (bshavok/FreeFunction_aa6930.cpp), which follows the CC0 sibling growth loop.
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:32
#include "FreeFunction_c782b0.h"

// Returns the storage size of a table with 16-byte slots: a power of two of at least eight slots, and at least twice the given count.
int Functionc782b0(int a_count)
{
    int doubled = a_count * 2;
    int slots = 8;
    if (doubled > 8) {
        while (slots < doubled) {
            slots += slots;
        }
    }
    return slots << 4;
}
