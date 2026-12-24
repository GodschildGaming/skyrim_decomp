// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xf909c0.
// SPDX-License-Identifier: CC0-1.0
// Obj13a4f0, Obj13a4f0::Function13a4f0, unk00, unk04: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

class Obj13a4f0
{
public:
    void Function13a4f0(const Obj13a4f0& a_other);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Obj13a4f0) == 0x8, "Obj13a4f0 size");
