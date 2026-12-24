// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb42180 hkpConvexTranslateShape::Vfunc0E
// CI hash: 0xb42180 ?Vfunc0E@hkpConvexTranslateShape@@UEAAXPEAXPEAT__m128@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "hkpConvexTranslateShape_b42180.h"

// Asks the wrapped shape to fill a_out, then adds the displacement vector to it.
void hkpConvexTranslateShape::Vfunc0E(void* a_arg, __m128* a_out)
{
    innerShape->Vfunc0E(a_arg, a_out);
    *a_out = _mm_add_ps(displacement, *a_out);  // displacement is added to the shape's result
}