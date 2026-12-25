// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e770 Function156e770
// Adapted bodies: none
#include "FreeFunction_156e770.h"

// Select the next buffer capacity tier for a requested element count.
std::uint32_t Function156e770(std::uint32_t count)
{
    if (count < 0x20u)
    {
        return 0x20u;
    }
    if (count < 0x40u)
    {
        return 0x40u;
    }
    if (count < 0x80u)
    {
        return 0x80u;
    }
    if (count < 0xFFu)
    {
        return 0xFFu;
    }
    if (count < 0x200u)
    {
        return 0x200u;
    }
    if (count < 0x400u)
    {
        return 0x400u;
    }
    return count + 1u;
}
