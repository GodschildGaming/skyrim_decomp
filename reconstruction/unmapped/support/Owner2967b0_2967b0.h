// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner2967b0, Kind_2967b0, GetGroup, Kind28, Kind40, Kind41, Kind42, Kind43, Kind47, unk00, unk80, unkC0, unk100, unk140, unk180, unk1C0, unk200, a_kind: GUESS(low) STANDIN; only what the code touches is declared; the kind values are the numbers the switch tests, whose meaning is not known
// result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: the kind numbers the lookup answers for.
enum Kind_2967b0 : std::uint32_t
{
    Kind28 = 28,
    Kind40 = 40,
    Kind41 = 41,
    Kind42 = 42,
    Kind43 = 43,
    Kind47 = 47
};

class Owner2967b0
{
public:
    // guess: gives the group that belongs to a kind number, or null for a kind without one.
    std::uint64_t* GetGroup(std::uint32_t a_kind);

    std::uint64_t unk00[0x10];  // 00 (untouched gap)
    std::uint64_t unk80[8];     // 80 group: only its address is used
    std::uint64_t unkC0[8];     // C0 group: only its address is used
    std::uint64_t unk100[8];    // 100 group: only its address is used
    std::uint64_t unk140[8];    // 140 group: only its address is used
    std::uint64_t unk180[8];    // 180 (untouched gap)
    std::uint64_t unk1C0[8];    // 1C0 group: only its address is used
    std::uint64_t unk200[8];    // 200 group: only its address is used
};
static_assert(sizeof(Owner2967b0) == 0x240, "Owner2967b0 size");
