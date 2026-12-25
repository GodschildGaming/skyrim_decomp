// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f520, Entry10f520, Function10f520, unk00, unk08, a_index: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry10f520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Obj10f520
{
public:
    Entry10f520* Function10f520(std::uint32_t a_index) const;

    Entry10f520* unk00;  // 00
};
