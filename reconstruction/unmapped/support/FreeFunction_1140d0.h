// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa25460 (unmapped/support/Obja25460), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function1140d0, HeadNode1140d0, g_headNode369ad38, left, parent, right, color, isNil, unk1A, unk20: GUESS(low) STANDIN; the tree and its elements are not identified
#pragma once

#include <cstdint>

// guess: the head node of a red-black tree. The function at 0x1150f0 makes it: three links to itself and two set bytes.
struct HeadNode1140d0
{
    HeadNode1140d0* left;         // 00
    HeadNode1140d0* parent;       // 08
    HeadNode1140d0* right;        // 10
    std::uint8_t    color;        // 18
    std::uint8_t    isNil;        // 19
    std::uint8_t    unk1A[0x6];   // 1A
    std::uint8_t    unk20[0x28];  // 20
};
static_assert(sizeof(HeadNode1140d0) == 0x48, "HeadNode1140d0 size");

// The pointer at 0x369ad38. Global369ad38.h names the same address, but declares only its first byte.
extern HeadNode1140d0* g_headNode369ad38;

void Function1140d0();  // compared: 0x1140d0
