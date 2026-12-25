// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_1237ce0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1237d60, Data1237d60, g_format1237d60, unk00, unk08, unk0C, unk10, a_src, a_dst, a_size, first: GUESS(low)
// Unlock118990, Function118990: GUESS(low) STANDIN; from bscore/Unlock118990.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlock118990.h"

struct Data1237d60
{
    const std::uint32_t* unk00;  // 00
    std::uint16_t unk08;         // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t unk10;         // 10
};
static_assert(offsetof(Data1237d60, unk10) == 0x10, "Data1237d60 unk10 offset");

extern const char g_format1237d60[];

void Function1237d60(const Data1237d60* a_src, char* a_dst, std::uint32_t a_size);  // compared: 0x1237d60
