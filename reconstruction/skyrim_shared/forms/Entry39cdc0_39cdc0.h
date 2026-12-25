// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry39cdc0: STANDIN GUESS(low); the image keeps it between the ragdoll form's functions, and the copy function just before it copies arrays of elements of this size
// operator==, operator!=, a_other, same: GUESS(low)
// unk00, unk02, unk04, unk06, unk07, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One element of 0x38 bytes: three short numbers, one byte and twelve floats. What they mean is not known.
struct Entry39cdc0
{
    bool operator==(const Entry39cdc0& a_other) const;  // compared: 0x39cdc0
    bool operator!=(const Entry39cdc0& a_other) const;  // compared: 0x39ce90

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
    std::uint8_t  unk06;  // 06
    std::uint8_t  unk07;  // 07
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
};
static_assert(offsetof(Entry39cdc0, unk06) == 0x6, "Entry39cdc0::unk06 offset");
static_assert(offsetof(Entry39cdc0, unk08) == 0x8, "Entry39cdc0::unk08 offset");
static_assert(sizeof(Entry39cdc0) == 0x38, "Entry39cdc0 size");
