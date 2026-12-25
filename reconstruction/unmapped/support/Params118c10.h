// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1530940 (reconstruction/unmapped/support/Obj1530940.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Params118c10, Params118c10::Assign118c10, Params118c10::Assign1235f0, Params118c10::Assign10be20, Params118c10::CopyTo123640, a_other, a_target, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30: GUESS(low) STANDIN; the owner and the meaning of the words are not known
#pragma once

#include <cstddef>
#include <cstdint>

// Thirteen words that four functions copy one by one. That the four work on one class is a guess from the equal layout.
class Params118c10
{
public:
    Params118c10& Assign118c10(const Params118c10& a_other);       // compared: 0x118c10
    Params118c10& Assign1235f0(const Params118c10& a_other);       // compared: 0x1235f0
    Params118c10& CopyTo123640(Params118c10& a_target) const;      // compared: 0x123640
    void          Assign10be20(const Params118c10& a_other);       // compared: 0x10be20

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
static_assert(offsetof(Params118c10, unk30) == 0x30, "Params118c10::unk30 offset");
static_assert(sizeof(Params118c10) == 0x34, "Params118c10 size");
