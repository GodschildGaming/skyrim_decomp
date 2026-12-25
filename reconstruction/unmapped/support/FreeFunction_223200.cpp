// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x223200 Function223200
// Adapted bodies: none
#include "FreeFunction_223200.h"

// Subtracts a_sub from a_in->low00, borrowing g_unitsPerHigh223200 from high02 while negative and high02 != 0.
Time223200* Function223200(const Time223200* a_in, Time223200* a_out, std::int16_t a_sub)
{
    a_out->low00 = 0;
    a_out->high02 = 0u;
    std::int16_t low = a_in->low00;
    a_out->low00 = low;
    std::int16_t high = a_in->high02;
    a_out->high02 = high;
    low = static_cast<std::int16_t>(low - a_sub);
    while (low < 0 && high != 0) {
        low = static_cast<std::int16_t>(low + g_unitsPerHigh223200);
        --high;
        a_out->high02 = high;
    }
    a_out->low00 = static_cast<std::int16_t>(a_out->low00 - low);
    return a_out;
}
