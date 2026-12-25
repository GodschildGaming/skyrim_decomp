// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1247bc0, Data1247bc0, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, a_dst, a_src: GUESS(low)
#pragma once

#include <cstdint>

// Seven words; what they hold is not known.
struct Data1247bc0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Data1247bc0) == 0x1C, "Data1247bc0 size");

void Function1247bc0(Data1247bc0& a_dst, const Data1247bc0& a_src);  // compared: 0x1247bc0
