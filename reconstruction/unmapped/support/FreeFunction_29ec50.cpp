// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x29ec50 Function29ec50
// Adapted bodies: none
#include "FreeFunction_29ec50.h"

#include <intrin.h>

// Reverses byte order of the two 64-bit fields and the trailing 32-bit field in a_data.
// NOTE: original dereferences a_data without a null check.
void Function29ec50(Data_29ec50* a_data)
{
    // Reverses byte order of the first 64-bit field.
    a_data->field00 = _byteswap_uint64(a_data->field00);
    // Reverses byte order of the second 64-bit field.
    a_data->field08 = _byteswap_uint64(a_data->field08);
    // Reverses byte order of the trailing 32-bit field.
    a_data->field10 = _byteswap_ulong(a_data->field10);
}
