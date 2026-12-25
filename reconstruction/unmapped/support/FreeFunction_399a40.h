// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function399a40, Entry399a40, Obj399a40, a_obj, a_key, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry399a40
{
    const void* key00;    // 00
    float value08;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Entry399a40) == 0x10, "Entry399a40 size");
static_assert(offsetof(Entry399a40, value08) == 0x08, "value08 offset");

struct Obj399a40
{
    std::uint8_t unk00[0x20];  // 00
    Entry399a40* data20;       // 20
    std::uint8_t unk28[0x08];  // 28
    std::uint32_t count30;     // 30
};
static_assert(offsetof(Obj399a40, data20) == 0x20, "data20 offset");
static_assert(offsetof(Obj399a40, count30) == 0x30, "count30 offset");

bool Function399a40(const Obj399a40* a_obj, const void* a_key, float* a_out);  // compared: 0x399a40
