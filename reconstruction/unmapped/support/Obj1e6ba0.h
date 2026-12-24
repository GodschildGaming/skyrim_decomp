// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// Obj1e6ba0, Function1e6ba0, kMask, unk00, unk14: GUESS(low) STANDIN; the owner is unknown; guess: the value is a form ID without its file index, the merged unit of 0x1e6bb0 compares the same bits at the same offset
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1e6ba0
{
public:
    static constexpr std::uint32_t kMask = 0xFFFFFF;

    std::uint32_t Function1e6ba0() const;  // compared: 0x1e6ba0

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(Obj1e6ba0, unk14) == 0x14, "Obj1e6ba0::unk14 offset");
