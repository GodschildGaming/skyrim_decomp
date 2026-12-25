// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd6e90, Functionbd6e90, a_index, a_value, unk00, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objbd6e90
{
public:
    void Functionbd6e90(std::int32_t a_index, std::uint32_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t* unk10;  // 10
};
