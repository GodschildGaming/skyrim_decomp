// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1c9ad0 Function1c9ad0
// Adapted bodies: none
#include "FreeFunction_1c9ad0.h"

#include <intrin.h>

// Byte-swaps all integer fields of Header_1c9ad0 in place.
void Function1c9ad0(Header_1c9ad0* a_hdr)
{
// Swap endianness of 32-bit header field.
    a_hdr->f00 = _byteswap_ulong(a_hdr->f00);
    // Swap endianness of 32-bit header field.
    a_hdr->f04 = _byteswap_ulong(a_hdr->f04);
    // Swap endianness of 32-bit header field.
    a_hdr->f08 = _byteswap_ulong(a_hdr->f08);
    // Swap endianness of 32-bit header field.
    a_hdr->f0C = _byteswap_ulong(a_hdr->f0C);
    // Swap endianness of 32-bit header field.
    a_hdr->f10 = _byteswap_ulong(a_hdr->f10);
    // Swap endianness of 16-bit header field.
    a_hdr->f14 = _byteswap_ushort(a_hdr->f14);
    // Swap endianness of 16-bit header field.
    a_hdr->f16 = _byteswap_ushort(a_hdr->f16);
    // Swap endianness of 32-bit header field.
    a_hdr->f18 = _byteswap_ulong(a_hdr->f18);
}
