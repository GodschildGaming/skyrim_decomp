// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_4a8e10, value, kind, Group_4a8e10, unknown, count, entries, unknown30, g_groups_4a8e10, Function4a8e10, groupId, index: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_4a8e10
{
    std::uint64_t value;
    std::uint32_t kind;
};

struct Group_4a8e10
{
    std::uint8_t unknown[0x22];
    std::uint16_t count;
    Entry_4a8e10* entries;
    std::uint8_t unknown30[0x20];
};

extern "C" Group_4a8e10 g_groups_4a8e10[];

bool Function4a8e10(const std::uint16_t* groupId, std::uint32_t index);
