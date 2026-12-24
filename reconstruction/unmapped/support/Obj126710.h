// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// Obj126710, Function126710, kMask, unk00, unk10: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj126710
{
public:
    static constexpr std::uint32_t kMask = 0x1;

    std::uint32_t Function126710() const;  // compared: 0x126710

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Obj126710, unk10) == 0x10, "Obj126710::unk10 offset");
