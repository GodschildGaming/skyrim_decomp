// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x632cb0.
// SPDX-License-Identifier: CC0-1.0
// Obj559000, Obj559000::Obj559000, unk00, unk04: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

class Obj559000
{
public:
    Obj559000(const Obj559000& a_other);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Obj559000) == 0x8, "Obj559000 size");
