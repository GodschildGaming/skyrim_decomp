// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x387470 Function387470
// Adapted bodies: none
#include "FreeFunction_387470.h"

#include <intrin.h>

// Byte-swaps both value00 (32-bit) and value08 (64-bit) in place.
// NOTE: dereferences a_pair without a null check.
void Function387470(Pair387470* a_pair)
{
    // Swap byte order of 32-bit field in place.
    a_pair->value00 = _byteswap_ulong(a_pair->value00);
    // Swap byte order of 64-bit field in place.
    a_pair->value08 = _byteswap_uint64(a_pair->value08);
}
