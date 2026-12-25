// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f1010, Function11f1010, a_factor, a_offset, unk00, unk08, unk10, unk18, unk20, unk24, unk28: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj11f1010
{
public:
    std::int32_t Function11f1010(std::int32_t a_factor, std::int32_t a_offset) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::int32_t unk24;  // 24
    std::int32_t unk28;  // 28
};
