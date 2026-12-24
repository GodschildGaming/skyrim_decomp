// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa25460 (unmapped/support/Obja25460), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function124370, HeadNode124370, g_headNode369ae40, left, parent, right, color, isNil, unk1A, unk20: GUESS(low) STANDIN; the tree and its elements are not identified
#pragma once

#include <cstdint>

// guess: the head node of a red-black tree. The function at 0x124e50 makes it: three links to itself and two set bytes.
struct HeadNode124370
{
    HeadNode124370* left;         // 00
    HeadNode124370* parent;       // 08
    HeadNode124370* right;        // 10
    std::uint8_t    color;        // 18
    std::uint8_t    isNil;        // 19
    std::uint8_t    unk1A[0x6];   // 1A
    std::uint8_t    unk20[0x28];  // 20
};
static_assert(sizeof(HeadNode124370) == 0x48, "HeadNode124370 size");

// The pointer at 0x369ae40. Global369ae40.h names the same address, but declares only its first byte.
extern HeadNode124370* g_headNode369ae40;

void Function124370();  // compared: 0x124370
