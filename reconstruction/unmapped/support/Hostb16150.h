// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entryb16150, Hostb16150, ClearFlagsb16150, unk00, flag, unk23, entries, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entryb16150
{
    std::uint8_t unk00[0x22];  // 00
    bool flag;                 // 22
    std::uint8_t unk23[0x0D];  // 23
};
static_assert(sizeof(Entryb16150) == 0x30, "entry size");

struct Hostb16150
{
    std::uint8_t unk00[0x50];  // 00
    Entryb16150* entries;      // 50
    std::int32_t count;        // 58

    void ClearFlagsb16150();
};
