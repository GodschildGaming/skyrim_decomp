// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// List2d3b90, Get2d3b90, Holder2d3b90, Host2d3b90, Function2d3b90, unk000, elements, unk120, count, unk00, list, holder: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct List2d3b90
{
    // Returns one element, or null past the end.
    void* Get2d3b90(std::uint32_t a_index) const { return a_index < count ? elements[a_index] : nullptr; }

    std::uint8_t unk000[0x118];  // 000
    void** elements;             // 118
    std::uint8_t unk120[4];      // 120
    std::uint16_t count;         // 124
};

struct Holder2d3b90
{
    void* unk00;       // 00
    List2d3b90* list;  // 08
};

struct Host2d3b90
{
    std::uint8_t unk000[0x130];  // 000
    Holder2d3b90* holder;        // 130
};

void* Function2d3b90(const Host2d3b90* a_host);
