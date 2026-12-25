// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13da630 Function13da630
// Adapted bodies: none
#include "FreeFunction_13da630.h"

// Decodes a Base64 or URL-safe Base64 character, clearing *a_ok on unrecognized input.
std::uint8_t Function13da630(std::uint8_t a_ch, std::int32_t* a_ok)
{
    std::uint8_t out = static_cast<std::uint8_t>(a_ch - 'A');
    if (out > 25)
    {
        if (static_cast<std::uint8_t>(a_ch - 'a') <= 25)
        {
            return static_cast<std::uint8_t>(a_ch - 'a' + 26);
        }
        if (static_cast<std::uint8_t>(a_ch - '0') <= 9)
        {
            return static_cast<std::uint8_t>(a_ch - '0' + 52);
        }
        if (a_ch == '+' || a_ch == '-')
        {
            return 62;
        }
        if (a_ch == '/' || a_ch == '_')
        {
            return 63;
        }
        *a_ok = 0;
        out = a_ch;
    }
    return out;
}
