// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc46360 Vectorc46360::Lengthc46360
// CI hash: 0xc46360 ?Lengthc46360@Vectorc46360@@QEBA?AURealc46360@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Vectorc46360.h"

// Returns the length from the squared length.
Realc46360 Vectorc46360::Lengthc46360() const
{
    const __m128 root = _mm_sqrt_ps(LengthSquaredc46360().value);  // the vector type has no operators
    return _mm_shuffle_ps(root, root, 0);  // the vector type has no operators
}
