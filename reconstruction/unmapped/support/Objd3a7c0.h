// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd3a7c0, Partd3a7c0, Functiond3a7c0, unk00, unk08, unk10, unk18, unk20, unk24, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Partd3a7c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::int32_t unk24;  // 24
};

class Objd3a7c0
{
public:
    std::int32_t Functiond3a7c0(std::int32_t a_value) const;

    Partd3a7c0* unk00;  // 00
};
