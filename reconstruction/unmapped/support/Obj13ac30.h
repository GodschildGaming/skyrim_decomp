// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ac30, Pair13ac30, unk00, unk04, a_first, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Pair13ac30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Obj13ac30
{
public:
    explicit Obj13ac30(void* a_first);

    void* unk00;  // 00
    void* unk08;  // 08
    Pair13ac30 unk10;  // 10
};
