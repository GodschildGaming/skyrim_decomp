// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x328e40 Function328e40
// Adapted bodies: none
#include "FreeFunction_328e40.h"

#include <intrin.h>

// Byte-swaps both 16-bit fields of a_pair in place.
void Function328e40(Pair328e40* a_pair)
{
    // Swap byte order of the first 16-bit field.
    a_pair->first00 = _byteswap_ushort(a_pair->first00);
    // Swap byte order of the second 16-bit field.
    a_pair->second02 = _byteswap_ushort(a_pair->second02);
}
