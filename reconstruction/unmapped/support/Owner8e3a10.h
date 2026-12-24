// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xe12c00 (bsinput/BSWin32KeyboardDevice); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Owner8e3a10, Function8e3a10, Node8e3a10, unk00, buckets: GUESS(low) STANDIN; guess: the open list inside a navmesh search, a value followed by twenty list heads
#pragma once

#include <cstddef>

struct Node8e3a10;

class Owner8e3a10
{
public:
    void Function8e3a10();  // compared: 0x8e3a10

    float     unk00;        // 00
    Node8e3a10* buckets[20];  // 08
};
static_assert(offsetof(Owner8e3a10, buckets) == 0x08, "buckets offset");
