// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c9a90 Function1c9a90
// Adapted bodies: none
#include "FreeFunction_1c9a90.h"

#include <intrin.h>

// Reverses byte order of the 32-bit field and trailing 16-bit field in a_data.
// NOTE: original function does not check a_data for null.
void Function1c9a90(Data_1c9a90* a_data)
{
    // Reverses byte order of the leading 32-bit field.
    a_data->field00 = _byteswap_ulong(a_data->field00);
    // Reverses byte order of the trailing 16-bit field.
    a_data->field04 = _byteswap_ushort(a_data->field04);
}
