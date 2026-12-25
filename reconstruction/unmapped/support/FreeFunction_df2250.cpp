// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf2250 Functiondf2250
// Adapted bodies: none
#include "FreeFunction_df2250.h"

// Clamps a_count to a minimum of 1 and stores it into both valueE0 and valueE4.
// NOTE: assumes a_obj is non-null.
void Functiondf2250(ObjDf2250* a_obj, std::uint32_t a_count)
{
    const std::uint32_t clamped = a_count >= 1u ? a_count : 1u;
    a_obj->valueE0 = clamped;
    a_obj->valueE4 = clamped;
}
