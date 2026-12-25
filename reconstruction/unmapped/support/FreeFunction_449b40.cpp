// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x449b40 Function449b40
#include "FreeFunction_449b40.h"

#include <intrin.h>

// Byte-swaps all 32-bit and 64-bit integer fields of a_rec in place.
void Function449b40(Record449b40* a_rec)
{
// NOTE: original dereferences a_rec without null check.
// Reverse byte order of 32-bit field in place.
    a_rec->f00 = _byteswap_ulong(a_rec->f00);
    // Reverse byte order of 32-bit field in place.
    a_rec->f04 = _byteswap_ulong(a_rec->f04);
    // Reverse byte order of 64-bit field in place.
    a_rec->f08 = _byteswap_uint64(a_rec->f08);
    // Reverse byte order of 32-bit field in place.
    a_rec->f10 = _byteswap_ulong(a_rec->f10);
    // Reverse byte order of 32-bit field in place.
    a_rec->f14 = _byteswap_ulong(a_rec->f14);
    // Reverse byte order of 32-bit field in place.
    a_rec->f18 = _byteswap_ulong(a_rec->f18);
    // Reverse byte order of 32-bit field in place.
    a_rec->f1C = _byteswap_ulong(a_rec->f1C);
    // Reverse byte order of 64-bit field in place.
    a_rec->f20 = _byteswap_uint64(a_rec->f20);
    // Reverse byte order of 32-bit field in place.
    a_rec->f28 = _byteswap_ulong(a_rec->f28);
    // Reverse byte order of 32-bit field in place.
    a_rec->f2C = _byteswap_ulong(a_rec->f2C);
    // Reverse byte order of 32-bit field in place.
    a_rec->f30 = _byteswap_ulong(a_rec->f30);
}
