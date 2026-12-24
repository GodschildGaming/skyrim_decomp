// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0x31bab0 (skyrim_shared/world/BGSDefaultObjectManager); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Owner4f0a40, Function4f0a40, Node4f0a40, unk00, buckets: GUESS(low) STANDIN; guess: the open list inside a navmesh search, a value followed by twenty list heads
#pragma once

#include <cstddef>

struct Node4f0a40;

class Owner4f0a40
{
public:
    void Function4f0a40();  // compared: 0x4f0a40

    float     unk00;        // 00
    Node4f0a40* buckets[20];  // 08
};
static_assert(offsetof(Owner4f0a40, buckets) == 0x08, "buckets offset");
