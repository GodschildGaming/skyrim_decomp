// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ValueHolder_819e90, g_flagA_819e90, g_flagB_819e90, g_fmtInt_819e90, g_fmtStr_819e90, g_labelTable_819e90, FormatOutput_819e90, Function819e90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ValueHolder_819e90 {
    std::uint32_t value00;
};

extern bool g_flagA_819e90;
extern bool g_flagB_819e90;
extern const char g_fmtInt_819e90[];
extern const char g_fmtStr_819e90[];
extern const char* g_labelTable_819e90[10];

void FormatOutput_819e90(char* buf, std::size_t bufSize, const char* fmt, ...);

void Function819e90(const ValueHolder_819e90* holder, char* outBuf, std::uint32_t outSize);
