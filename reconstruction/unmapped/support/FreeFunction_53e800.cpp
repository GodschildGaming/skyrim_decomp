// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x53e800 Function53e800
// Adapted bodies: none
#include "FreeFunction_53e800.h"

// Returns true when a_value falls within the packed [base, base + size] range in bits00.
bool Function53e800(const Obj53e800* a_obj, std::uint32_t a_unused, std::uint32_t a_value)
{
    (void)a_unused;
    const std::uint32_t bits = a_obj->bits00;
    const std::uint32_t base = (bits & 0x3FFu) << 4;
    if (a_value >= base && a_value <= base + (((bits >> 6) & 0x70u) + 0x40u)) {
        return true;
    }
    return false;
}
