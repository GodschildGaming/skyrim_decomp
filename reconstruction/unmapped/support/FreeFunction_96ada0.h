// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_first96ada0, g_firstCount96ada0, g_second96ada0, g_secondCount96ada0, g_state96ada0, ClearFirst96ada0, ClearSecond96ada0, Reset96ada0, Function96ada0: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
    extern void** g_first96ada0;
    extern unsigned g_firstCount96ada0;
    extern void** g_second96ada0;
    extern unsigned g_secondCount96ada0;
    extern std::uint8_t g_state96ada0[];
    void ClearFirst96ada0(void**);
    void ClearSecond96ada0(void**);
    void Reset96ada0(void*, unsigned);
}

void Function96ada0();
