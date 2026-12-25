// Source exposure: mixed (the pinned image listing; names from bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc46090 Ownerc46090::Functionc46090
// Adapted bodies: none.
// CI hash: 0xc46090 ?Functionc46090@Ownerc46090@@SAXAEAU?$hkArray@M@@AEBU2@@Z
#include "Ownerc46090_c46090.h"

// Subtracts from each of a_values the value of the same index in a_other. Works in groups of four: the size of a_values is
// rounded up to whole groups, so up to three floats behind its last value are changed as well.
void Ownerc46090::Functionc46090(hkArray<float>& a_values, const hkArray<float>& a_other)
{
    __m128*       value = reinterpret_cast<__m128*>(a_values._data);
    const __m128* other = reinterpret_cast<const __m128*>(a_other._data);
    // NOTE: original: works on four values at a time, so up to three past the last are changed too.
    const __m128* end = value + ((a_values._size + 3) >> 2);
    while (value < end) {
        // One group of four floats is subtracted at once.
        *value = _mm_sub_ps(*value, *other);
        ++value;
        ++other;
    }
}
