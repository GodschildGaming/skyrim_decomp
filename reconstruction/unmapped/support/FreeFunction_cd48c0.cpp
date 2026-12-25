// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcd48c0 Functioncd48c0
// Adapted bodies: none
#include "FreeFunction_cd48c0.h"

// Scales a_value by 100.0f, converts to uint16_t, and clamps to 10000.
std::uint16_t Functioncd48c0(float a_value)
{
    const std::uint16_t scaled = static_cast<std::uint16_t>(static_cast<std::int32_t>(a_value * 100.0f));
    return scaled > 10000u ? static_cast<std::uint16_t>(10000u) : scaled;
}
