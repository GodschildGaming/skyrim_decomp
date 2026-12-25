// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11fe390 Function11fe390
// Adapted bodies: none.
#include "FreeFunction_11fe390.h"

// Unpacks a 6-bit slot (4-bit code and two flags) from a_packed, clearing outputs when a_slot is 2.
void Function11fe390(
    std::uint32_t a_packed,
    std::uint16_t a_slot,
    std::uint16_t* a_outCode,
    bool* a_outFlagA,
    bool* a_outFlagB)
{
    std::uint16_t code;
    bool flagA;
    bool flagB;
    if (a_slot == 2u) {
        flagA = false;
        flagB = false;
        code = 0u;
    } else {
        std::uint32_t shifted = a_packed >> (a_slot * 6u + 16u);
        flagB = (shifted & 0x20u) > 0u;
        flagA = (shifted & 0x10u) > 0u;
        code = static_cast<std::uint16_t>(shifted & 0x0Fu);
    }

    *a_outCode = code;
    *a_outFlagA = flagA;
    *a_outFlagB = flagB;
}
