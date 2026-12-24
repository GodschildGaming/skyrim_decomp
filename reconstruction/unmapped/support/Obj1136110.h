// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// Obj1136110, Function1136110, kMask, unk00, unk28: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1136110
{
public:
    static constexpr std::uint32_t kMask = 0x80000000;

    std::uint32_t Function1136110() const;  // compared: 0x1136110

    std::uint8_t unk00[0x28];  // 00
    std::uint32_t unk28;  // 28
};
static_assert(offsetof(Obj1136110, unk28) == 0x28, "Obj1136110::unk28 offset");
