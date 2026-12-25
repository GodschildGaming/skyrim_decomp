// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function220b70, Entry220b70, Obj220b70, key08, count18, entries20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry220b70
{
    std::uint8_t unk00[0x08];
    const void* key08;
    std::uint8_t unk10[0x10];
};
static_assert(offsetof(Entry220b70, key08) == 0x08, "Entry220b70::key08 offset");
static_assert(sizeof(Entry220b70) == 0x20, "Entry220b70 size");

struct Obj220b70
{
    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint8_t unk1C[0x04];
    Entry220b70* entries20;
};
static_assert(offsetof(Obj220b70, count18) == 0x18, "Obj220b70::count18 offset");
static_assert(offsetof(Obj220b70, entries20) == 0x20, "Obj220b70::entries20 offset");

bool Function220b70(const Obj220b70* a_obj, const void* a_key);
