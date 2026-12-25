// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h and bshavok/hkpSphereShape.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb42220 hkpConvexTranslateShape::Unk_11
// 0xb42580 hkpConvexTranslateShape::GetMaximumProjection
// Adapted bodies: none.
// CI hash: 0xb42220 ?Unk_11@hkpConvexTranslateShape@@UEBAXAEAUhkVector4@@@Z
// CI hash: 0xb42580 ?GetMaximumProjection@hkpConvexTranslateShape@@UEBAMAEBUhkVector4@@@Z
#include "hkpConvexTranslateShape_b42220.h"

// Has the inner shape write to a_centre, then adds the displacement to that.
void hkpConvexTranslateShape::Unk_11(hkVector4& a_centre) const
{
    innerShape->Unk_11(a_centre);
    // Havok vectors are four-float SSE values, added all at once.
    _mm_store_ps(a_centre.quad, _mm_add_ps(_mm_load_ps(displacement.quad), _mm_load_ps(a_centre.quad)));
}

// Returns the inner shape's maximum projection on a_direction plus the dot product of the displacement and a_direction.
float hkpConvexTranslateShape::GetMaximumProjection(const hkVector4& a_direction) const
{
    const float projection = innerShape->GetMaximumProjection(a_direction);
    // Havok vectors are four-float SSE values, multiplied all at once.
    const __m128 product = _mm_mul_ps(_mm_load_ps(displacement.quad), _mm_load_ps(a_direction.quad));
    // The dot product takes the first three components: the second is added to the first,
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    float dot;
    // then the third to their sum.
    _mm_store_ss(&dot, _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), sum));
    return dot + projection;
}
