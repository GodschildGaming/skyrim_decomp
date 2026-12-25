// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2571a0 Function2571a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2571a0.h"

#include <intrin.h>

// Byte-swaps a 32-bit unsigned integer field.
static inline std::uint32_t SwapU32_2571a0(std::uint32_t a_val)
{
// Reverse byte order of 32-bit value.
	return _byteswap_ulong(a_val);
}

// Byte-swaps a 16-bit unsigned integer field.
static inline std::uint16_t SwapU16_2571a0(std::uint16_t a_val)
{
	// Reverse byte order of 16-bit value.
	return _byteswap_ushort(a_val);
}

// Converts endianness of all integer fields in Obj2571a0 in place.
void Function2571a0(Obj2571a0* a_obj)
{
	a_obj->f00 = SwapU32_2571a0(a_obj->f00);
	a_obj->f08 = SwapU16_2571a0(a_obj->f08);
	a_obj->f0A = SwapU16_2571a0(a_obj->f0A);
	a_obj->f0C = SwapU32_2571a0(a_obj->f0C);
	a_obj->f10 = SwapU32_2571a0(a_obj->f10);
	a_obj->f14 = SwapU32_2571a0(a_obj->f14);
	a_obj->f18 = SwapU32_2571a0(a_obj->f18);
	a_obj->f1C = SwapU32_2571a0(a_obj->f1C);
	a_obj->f28 = SwapU32_2571a0(a_obj->f28);
	a_obj->f20 = SwapU16_2571a0(a_obj->f20);
	a_obj->f22 = SwapU16_2571a0(a_obj->f22);
	a_obj->f24 = SwapU16_2571a0(a_obj->f24);
}
