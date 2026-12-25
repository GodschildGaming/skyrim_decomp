// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x94e3d0 PickPosition_94e3d0::GetOffset
// CI hash: 0x94e3d0 ?GetOffset@PickPosition_94e3d0@@QEBA?AUVector_94e3d0@@XZ
// Adapted bodies: none.
#include "PickPosition_94e3d0.h"

namespace
{
    constexpr float kDegreesToRadians = 0.0174532924f;
}

// Turns the angle of the pick into an offset from the middle of the lock.
Vector_94e3d0 PickPosition_94e3d0::GetOffset() const
{
    const float angle = (g_middleAngle20bafe0 - angleE0) * kDegreesToRadians;
    // The angle goes through a vector on its way to the helper, as in the merged PlayerCharacter_6a1540.cpp.
    const __m128 angleVector = _mm_set_ss(angle);
    // Both results come back in one vector.
    const __m128 sinCos = Function15a8050(_mm_cvtss_f32(angleVector));
    // The cosine is the second number of it.
    const __m128 cosine = _mm_shuffle_ps(sinCos, sinCos, 1);
    // The same distance scales both results.
    const __m128 distance = _mm_set_ss(g_distance20bb058);
    Vector_94e3d0 offset;
    // The cosine gives the way to the side.
    offset.x = -_mm_cvtss_f32(_mm_mul_ss(cosine, distance));
    offset.y = 0.0f;
    // The sine, the first number, gives the height.
    offset.z = _mm_cvtss_f32(_mm_mul_ss(sinCos, distance));
    return offset;
}
