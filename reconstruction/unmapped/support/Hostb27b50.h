// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Linksb27b50, Clearb27b50, Hostb27b50, Attachb27b50, previous, owner, next, index, unk00, links: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Linksb27b50
{
    // Clears the neighbours and the index.
    void Clearb27b50()
    {
        previous = nullptr;
        next = nullptr;
        index = -1;
    }

    void* previous;      // 00
    void* owner;         // 08
    void* next;          // 10
    std::int16_t index;  // 18
};

struct Hostb27b50
{
    std::uint8_t unk00[0x58];  // 00
    Linksb27b50 links;         // 58

    void Attachb27b50(void* a_owner);
};
