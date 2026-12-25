// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb66f80 hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
// CI hash: 0xb66f80 ??0hkpKeyframedRigidMotion@@QEAA@AEBUhkVector4@@0@Z
// Adapted bodies: none.
#include "hkpKeyframedRigidMotion_b66f80.h"

#include <intrin.h>

// Starts with no inverse mass and no saved motion.
hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(const hkVector4& a_position, const hkVector4& a_rotation) :
    Motionb66f80(a_position, a_rotation, false)
{
    type = kKeyframed;
    // the vector is cleared as a whole, as Havok's vectors are
    _mm_store_ps(inertiaAndMassInv.quad, _mm_setzero_ps());
    savedMotion = nullptr;
    savedQualityTypeIndex = 0;
}
