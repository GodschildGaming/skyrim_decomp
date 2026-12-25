// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaaab20 hkMatrix3f_aaab20::SetCrossProduct
// CI hash: 0xaaab20 ?SetCrossProduct@hkMatrix3f_aaab20@@QEAAXAEBT__m128@@@Z
// Adapted bodies: none.
#include "hkMatrix3f_aaab20.h"

// Makes this the matrix whose product with a vector v is the cross product of a_vector and v.
void hkMatrix3f_aaab20::SetCrossProduct(const __m128& a_vector)
{
    // The first column, set lane by lane with zero in the unused fourth lane.
    m_col0 = _mm_setr_ps(0.0f, a_vector.m128_f32[2], -a_vector.m128_f32[1], 0.0f);
    // The second column, set the same way.
    m_col1 = _mm_setr_ps(-a_vector.m128_f32[2], 0.0f, a_vector.m128_f32[0], 0.0f);
    // The third column, set the same way.
    m_col2 = _mm_setr_ps(a_vector.m128_f32[1], -a_vector.m128_f32[0], 0.0f, 0.0f);
}
