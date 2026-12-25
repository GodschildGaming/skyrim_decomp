// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cd0a0 Function2cd0a0
// Adapted bodies: none
#include "FreeFunction_2cd0a0.h"

#include <intrin.h>

// Byte-swaps *a_value when a_value is non-null and a_tag equals 0x404.
bool Function2cd0a0(std::uint32_t* a_value, std::uint32_t a_tag)
{
    if (a_value != nullptr && a_tag == 0x404u) {
        // Convert 32-bit field endianness for tag 0x404.
        *a_value = _byteswap_ulong(*a_value);
        return true;
    }
    return false;
}
