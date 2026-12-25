// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ec720 Function3ec720
// Adapted bodies: none.
#include "FreeFunction_3ec720.h"

#include <intrin.h>

// Byte-swaps the integer fields at offsets 0x00, 0x04, 0x08, and 0x18 in place.
void Function3ec720(Record_3ec720* a_record)
{
// Reverses byte order of the 32-bit field in place.
    a_record->field00 = _byteswap_ulong(a_record->field00);
// Reverses byte order of the 32-bit field in place.
    a_record->field04 = _byteswap_ulong(a_record->field04);
    // Reverses byte order of the 64-bit field in place.
    a_record->field08 = _byteswap_uint64(a_record->field08);
    // Reverses byte order of the 64-bit field in place.
    a_record->field18 = _byteswap_uint64(a_record->field18);
}
