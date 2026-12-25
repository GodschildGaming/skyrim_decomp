// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FlagHolder_274330, g_labelBit3_274330, g_labelBit6_274330, g_labelBit7_274330, g_labelBit8_274330, g_labelDefault_274330, Function274330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagHolder_274330 {
    std::uint8_t unk00[0xEC];
    std::uint32_t flagsEC;
};
static_assert(offsetof(FlagHolder_274330, flagsEC) == 0xEC, "FlagHolder_274330::flagsEC offset");

extern const char g_labelBit3_274330[];
extern const char g_labelBit6_274330[];
extern const char g_labelBit7_274330[];
extern const char g_labelBit8_274330[];
extern const char g_labelDefault_274330[];

const char* Function274330(const FlagHolder_274330* holder);
