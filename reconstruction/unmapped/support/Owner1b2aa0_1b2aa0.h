// Source exposure: mixed (the pinned image listing; the included header Global20bce08.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1b2aa0, Owner1b2aa0::~Owner1b2aa0, Owner1b2aa0::data, Owner1b2aa0::size, Owner1b2aa0::capacityAndFlags, kElementSize1b2aa0: GUESS(low) STANDIN; a growable array of fixed-size elements; element class and owner unknown
// Global20bce08, Global20bce08::unk, Allocator20bce08, Allocator20bce08::BufFree: from unmapped/support/Global20bce08.h, labelled there
// allocator: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Global20bce08.h"

// The size of one element; the element class is unknown and nothing reads its contents here.
constexpr std::int32_t kElementSize1b2aa0 = 48;

// A growable array whose storage is freed through the global heap allocator; the top bit of the capacity word marks storage the array does not own.
class Owner1b2aa0
{
public:
    // Empties the array and gives its storage back unless the capacity word marks it as not owned.
    ~Owner1b2aa0();  // compared: 0x1b2aa0

    void* data;                     // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
