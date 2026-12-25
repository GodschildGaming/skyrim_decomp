// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a72b0 Function4a72b0
// Adapted bodies: none
#include "FreeFunction_4a72b0.h"

#include <intrin.h>

// Reverses the byte order of the record's 16-bit and two 64-bit fields in place.
void Function4a72b0(Record4a72b0* rec)
{
    // Reverses byte order of the 16-bit field.
    rec->field00 = _byteswap_ushort(rec->field00);
    // Reverses byte order of the first 64-bit field.
    rec->field08 = _byteswap_uint64(rec->field08);
    // Reverses byte order of the second 64-bit field.
    rec->field10 = _byteswap_uint64(rec->field10);
}
