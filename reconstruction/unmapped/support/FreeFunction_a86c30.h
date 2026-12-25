// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86c30, Helper114530, Stringa86c30, Obja86c30, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stringa86c30
{
    union
    {
        char inlineBuf[0x10];
        const char* heapPtr;
    };
    std::size_t size10;      // 10
    std::size_t capacity18;  // 18
};
static_assert(offsetof(Stringa86c30, size10) == 0x10, "size10 offset");
static_assert(offsetof(Stringa86c30, capacity18) == 0x18, "capacity18 offset");

struct Obja86c30
{
    std::uint8_t unk00[0x20];  // 00
    std::uint8_t member20;     // 20
    std::uint8_t unk21[0x27];  // 21
    Stringa86c30 text48;       // 48
};
static_assert(offsetof(Obja86c30, member20) == 0x20, "member20 offset");
static_assert(offsetof(Obja86c30, text48) == 0x48, "text48 offset");

void Helper114530(void* a_member, const char* a_data, std::size_t a_size);

void Functiona86c30(Obja86c30* a_obj);  // compared: 0xa86c30
