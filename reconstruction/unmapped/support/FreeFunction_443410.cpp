// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x443410 Function443410
// Adapted bodies: none.
#include "FreeFunction_443410.h"

// Adjusts a_value by a per-category base offset for categories 0..5, returning 0 otherwise.
std::uint8_t Function443410(std::int32_t a_category, std::uint8_t a_value)
{
    switch (a_category) {
    case 0:
        return static_cast<std::uint8_t>(a_value - 0x18u);
    case 1:
        return static_cast<std::uint8_t>(a_value - 0x06u);
    case 2:
        return a_value;
    case 3:
        return static_cast<std::uint8_t>(a_value - 0x27u);
    case 4:
        return static_cast<std::uint8_t>(a_value - 0x2Eu);
    case 5:
        return static_cast<std::uint8_t>(a_value - 0x35u);
    default:
        return 0u;
    }
}
