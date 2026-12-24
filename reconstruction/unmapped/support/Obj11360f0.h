// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// Obj11360f0, Function11360f0, kMask, unk00, unk18: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj11360f0
{
public:
    static constexpr std::uint32_t kMask = 0x80000000;

    std::uint32_t Function11360f0() const;  // compared: 0x11360f0

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Obj11360f0, unk18) == 0x18, "Obj11360f0::unk18 offset");
