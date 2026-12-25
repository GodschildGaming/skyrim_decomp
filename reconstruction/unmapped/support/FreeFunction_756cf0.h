// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function756cf0, Entry756cf0, Obj756cf0, g_fallback756cf0, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry756cf0
{
    float value00;             // 00
    std::uint8_t unk04[0x08];  // 04
};
static_assert(sizeof(Entry756cf0) == 0x0C, "Entry756cf0 size");

struct Obj756cf0
{
    std::uint8_t unk00[0x7EC];  // 00
    Entry756cf0 entries7EC[1];  // 7EC
};
static_assert(offsetof(Obj756cf0, entries7EC) == 0x7EC, "entries7EC offset");

extern const float g_fallback756cf0;

float Function756cf0(const Obj756cf0* a_obj, std::int32_t a_index);  // compared: 0x756cf0
