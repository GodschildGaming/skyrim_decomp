// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc66f00 Hostc66f00::Addc66f00
// CI hash: 0xc66f00 ?Addc66f00@Hostc66f00@@QEAAXPEBM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostc66f00.h"

// Adds an unaligned vector to the list.
void Hostc66f00::Addc66f00(const float* a_value)
{
    const __m128 value = _mm_loadu_ps(a_value);  // the vector type has no operators
    list.Insertc66f00(value, -1);
}
