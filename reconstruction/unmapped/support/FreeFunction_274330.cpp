// 0x274330 Function274330
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_274330.h"

static inline bool TestFlagBit_274330(std::uint32_t flags, std::uint32_t bit) {
    return ((flags >> bit) & 1u) != 0u;
}

// Selects a descriptive label string based on the highest-priority flag bit set in the holder.
const char* Function274330(const FlagHolder_274330* holder) {
    std::uint32_t flags = holder->flagsEC;
    if (TestFlagBit_274330(flags, 3u)) {
        return g_labelBit3_274330;
    }
    if (TestFlagBit_274330(flags, 6u)) {
        return g_labelBit6_274330;
    }
    if (TestFlagBit_274330(flags, 7u)) {
        return g_labelBit7_274330;
    }
    if (TestFlagBit_274330(flags, 8u)) {
        return g_labelBit8_274330;
    }
    return g_labelDefault_274330;
}
