// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj119ea0, Pair119ea0, Function119ea0, a_other, unk00, unk04: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Pair119ea0
{
    // guess: the pair has a copy constructor of its own.
    Pair119ea0(const Pair119ea0& a_other) : unk00(a_other.unk00), unk04(a_other.unk04) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Obj119ea0
{
public:
    Pair119ea0 Function119ea0() const;

    Pair119ea0 unk00;  // 00
};
