// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9dd0, Obj15b9dd0::Function15b9dd0, Obj15b9dd0::unk00, Obj15b9dd0::unk08, Obj15b9dd0::unk0C, Obj15b9dd0::unk14: GUESS(low) STANDIN; original owner is unknown; the record is packed
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
class Obj15b9dd0
{
public:
    // Clears three values and leaves the one between them.
    void Function15b9dd0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint64_t unk0C;  // 0C
    std::uint64_t unk14;  // 14
};
#pragma pack(pop)
static_assert(offsetof(Obj15b9dd0, unk0C) == 0xC, "Obj15b9dd0::unk0C offset");
static_assert(offsetof(Obj15b9dd0, unk14) == 0x14, "Obj15b9dd0::unk14 offset");
