// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd91c20 Functiond91c20

#include "FreeFunction_d91c20.h"

// Maps the wrapped string to an index in 0..4 by comparing against five known names, or 5 if none match.
std::uint32_t Functiond91c20(const Ownerd91c20* a_self)
{
    // NOTE: original assumes a_self and a_self->holder00 are non-null.
    std::uint32_t     result = 5u;
    const char* const text = a_self->holder00->text00;
    if (CompareStrd91c20(text, g_name0d91c20) == 0) {
        result = 0u;
    } else if (CompareStrd91c20(text, g_name1d91c20) == 0) {
        result = 1u;
    } else if (CompareStrd91c20(text, g_name2d91c20) == 0) {
        result = 2u;
    } else if (CompareStrd91c20(text, g_name3d91c20) == 0) {
        result = 3u;
    } else if (CompareStrd91c20(text, g_name4d91c20) == 0) {
        result = 4u;
    }
    return result;
}
