// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe70720 Functione70720
// Adapted bodies: none.
#include "FreeFunction_e70720.h"

// Clamps zero to 1, stores it in val50, and mirrors it into sub58->val50 and sub58->val4C when sub58 is non-null.
void Functione70720(Obje70720* a_obj, std::uint32_t a_value)
{
    const std::uint32_t clamped = (a_value != 0u) ? a_value : 1u;
    Sube70720* sub = a_obj->sub58;
    a_obj->val50 = clamped;
    if (sub != nullptr) {
        sub->val50 = clamped;
        sub->val4C = clamped;
    }
}
