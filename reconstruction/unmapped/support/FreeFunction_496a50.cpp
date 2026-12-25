// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x496a50 Function496a50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_496a50.h"

#include <intrin.h>

// Byte-swaps the 32-bit field00 and the two 16-bit fields at 0x08 and 0x0A in place.
void Function496a50(Data496a50* a_data)
{
	// Reverse byte order of 32-bit field.
	a_data->field00 = _byteswap_ulong(a_data->field00);
	// Reverse byte order of first 16-bit field.
	a_data->field08 = _byteswap_ushort(a_data->field08);
	// Reverse byte order of second 16-bit field.
	a_data->field0A = _byteswap_ushort(a_data->field0A);
}
