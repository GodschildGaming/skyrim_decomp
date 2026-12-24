// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// Objaa3190, Inneraa3190, Functionaa3190, unk00, unk08, unk20: GUESS(low) STANDIN; the owner and the type behind its pointer are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Inneraa3190
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(Inneraa3190, unk20) == 0x20, "Inneraa3190::unk20 offset");

class Objaa3190
{
public:
    std::uint32_t Functionaa3190() const;  // compared: 0xaa3190

    std::uint8_t unk00[0x8];  // 00
    Inneraa3190* unk08;  // 08
};
static_assert(offsetof(Objaa3190, unk08) == 0x8, "Objaa3190::unk08 offset");
