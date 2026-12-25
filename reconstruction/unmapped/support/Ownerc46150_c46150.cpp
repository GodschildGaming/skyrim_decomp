// Source exposure: mixed (the pinned image listing; names from bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc46150 Ownerc46150::Functionc46150
// Adapted bodies: none.
// CI hash: 0xc46150 ?Functionc46150@Ownerc46150@@SAXAEAU?$hkArray@M@@AEBT__m128@@@Z
#include "Ownerc46150_c46150.h"

// Multiplies each of a_values by the first component of a_factor. Works in groups of four: the size of a_values is rounded
// up to whole groups, so up to three floats behind its last value are changed as well.
void Ownerc46150::Functionc46150(hkArray<float>& a_values, const __m128& a_factor)
{
    // The first component is repeated for a group of four floats.
    const __m128  factor = _mm_shuffle_ps(a_factor, a_factor, _MM_SHUFFLE(0, 0, 0, 0));
    __m128*       value = reinterpret_cast<__m128*>(a_values._data);
    // NOTE: original: works on four values at a time, so up to three past the last are changed too.
    const __m128* end = value + ((a_values._size + 3) >> 2);
    while (value < end) {
        // One group of four floats is multiplied at once.
        *value = _mm_mul_ps(*value, factor);
        ++value;
    }
}
