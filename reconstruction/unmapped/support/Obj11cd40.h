// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cd40, Entry11cd40, Function11cd40, unk00, unk08, unk10, unk18, a_index: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry11cd40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class Obj11cd40
{
public:
    Entry11cd40* Function11cd40(std::uint64_t a_index) const;

    Entry11cd40* unk00;  // 00
};
