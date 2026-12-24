// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb68f60 Motionb68f60::GetStateb68f60
// CI hash: 0xb68f60 ?GetStateb68f60@Motionb68f60@@QEBAXPEAU1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Motionb68f60.h"

// Returns a resting motion state with a copy of the transform.
void Motionb68f60::GetStateb68f60(Motionb68f60* a_target) const
{
    a_target->transform.Setb68f60(transform);
    a_target->linearVelocity = _mm_setzero_ps();  // the vector type has no operators
    a_target->angularVelocity = _mm_setzero_ps();  // the vector type has no operators
}
