// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf2270 Functiondf2270
// Adapted bodies: none.
#include "FreeFunction_df2270.h"

// Clamps a_value to at least 1 and writes it to both valueE0 and valueE4 when sub28 is non-null.
void Functiondf2270(Objdf2270* a_obj, std::uint32_t a_value)
{
    SubDf2270* const sub = a_obj->sub28;
    if (sub == nullptr) {
        return;
    }
    const std::uint32_t clamped = (a_value >= 1u) ? a_value : 1u;
    sub->valueE0 = clamped;
    sub->valueE4 = clamped;
}
