// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and sibling symbol-file names through reconstruction/bshavok/bhkRigidBody.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f7b70 bhkBoxShape::bhkBoxShape
// CI hash: 0x2f7b70 ??0bhkBoxShape@@QEAA@AEAY03$$CBM@Z
// Adapted bodies: none.
#include "bhkBoxShape_2f7b70.h"

// Writes the four lanes of a vector to four floats, one at a time.
inline void StoreLanes(float* a_out, __m128 a_vector)
{
    _mm_store_ss(&a_out[0], a_vector);  // SSE lane store, first float
    _mm_store_ss(&a_out[1], _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)));  // SSE lane store, second float
    _mm_store_ss(&a_out[2], _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)));  // SSE lane store, third float
    _mm_store_ss(&a_out[3], _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 3, 3, 3)));  // SSE lane store, fourth float
}

// Builds a box with the four given half extents.
bhkBoxShape::bhkBoxShape(const float (&a_halfExtents)[4])
{
    ++objectCount;
    bhkBoxShapeCinfo cinfo;
    StoreLanes(cinfo.halfExtents.quad, _mm_loadu_ps(a_halfExtents));  // loads all four extents
    BuildShapeWrapper(this, cinfo);
}
