// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere853c0, kLimitMax, kLimitMin: GUESS(low); placeholder owner class and named limits; only what the code uses is declared
// unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low); unknown members at their offsets
// unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk98: GUESS(low); unknown members at their offsets
#pragma once

#include <cstdint>
#include <cstddef>

class Ownere853c0
{
public:
    static constexpr std::int32_t kLimitMax = 0x7fffffff;
    static constexpr std::int32_t kLimitMin = -0x7fffffff;

    // Sets every member to its starting value: zero, with 1.0f at 04 and the two limit values at 70 to 8C.
    Ownere853c0();  // compared: 0xe853c0

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::int32_t  unk70;  // 70
    std::int32_t  unk74;  // 74
    std::int32_t  unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::int32_t  unk80;  // 80
    std::int32_t  unk84;  // 84
    std::int32_t  unk88;  // 88
    std::int32_t  unk8C;  // 8C
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};
static_assert(offsetof(Ownere853c0, unk04) == 0x04, "Ownere853c0::unk04 offset");
static_assert(offsetof(Ownere853c0, unk70) == 0x70, "Ownere853c0::unk70 offset");
static_assert(offsetof(Ownere853c0, unk98) == 0x98, "Ownere853c0::unk98 offset");
static_assert(sizeof(Ownere853c0) == 0xA0, "Ownere853c0 size");