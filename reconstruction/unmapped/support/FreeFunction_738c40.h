// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function738c40, Entry738c40, Obj738c40, g_indexMap738c40, flag04, entries48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_indexMap738c40[];

struct Entry738c40
{
    std::uint8_t unk00[0x04];
    std::uint8_t flag04;
    std::uint8_t unk05[0x03];
};
static_assert(offsetof(Entry738c40, flag04) == 0x04, "Entry738c40::flag04 offset");
static_assert(sizeof(Entry738c40) == 0x08, "Entry738c40 size");

struct Obj738c40
{
    std::uint8_t unk00[0x48];
    const Entry738c40* entries48;
};
static_assert(offsetof(Obj738c40, entries48) == 0x48, "Obj738c40::entries48 offset");

std::uint8_t Function738c40(const Obj738c40* a_obj, std::int32_t a_slot);
