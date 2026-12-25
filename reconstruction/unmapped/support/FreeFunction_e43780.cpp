// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe43780 Functione43780
// Adapted bodies: none
#include "FreeFunction_e43780.h"

// Returns 0 when a_addr lies inside [base38, base38 + length08), else the sign bit of (base38 - a_addr).
std::uint32_t Functione43780(const Range_e43780* a_range, std::uint64_t a_addr)
{
    const std::uint64_t base = a_range->base38;
    std::uint32_t diff;
    if (a_addr >= base && a_addr < base + a_range->length08) {
        diff = 0u;
    } else {
        diff = static_cast<std::uint32_t>(base - a_addr);
    }
    return diff >> 31;
}
