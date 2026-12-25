// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; names from bshavok/bhkRigidBody.h, bshavok/hkArray.h, bshavok/hkBool.h, bshavok/hkpWorldObject_b5dc00.h and leaves/VectorTransforms.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, except the bodies named on the Adapted bodies line of the .cpp; the class is declared after CommonLibSSE-NG.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb663c0 hkpCachingShapePhantom::SetTransformAndLinearCast
// 0xb66bd0 hkpCachingShapePhantom::IsOverlappingCollidableAdded
// Adapted bodies: hkBool::hkBool in bshavok/hkBool.h, as labelled there; no other.
// CI hash: 0xb663c0 ?SetTransformAndLinearCast@hkpCachingShapePhantom@@UEAAXAEBUhkTransform@@AEBUhkpLinearCastInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// CI hash: 0xb66bd0 ?IsOverlappingCollidableAdded@hkpCachingShapePhantom@@UEAA?AUhkBool@@PEBVhkpCollidable@@@Z
#include "hkpCachingShapePhantom_b663c0.h"

// Takes over the rotation of a_transform, then passes its origin and the other arguments on to SetPositionAndLinearCast.
void hkpCachingShapePhantom::SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input,
    hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector)
{
    motionState.transform.basis = a_transform.basis;
    // The function of this very class, also when a derived class has one of its own.
    hkpCachingShapePhantom::SetPositionAndLinearCast(a_transform.origin, a_input, a_castCollector, a_startCollector);
}

// Returns whether one of the collision details has a_collidable.
hkBool hkpCachingShapePhantom::IsOverlappingCollidableAdded(const hkpCollidable* a_collidable)
{
    for (std::int32_t i = 0; i < collisionDetails._size; ++i) {
        if (collisionDetails._data[i].collidable == a_collidable) {
            return true;
        }
    }
    return false;
}
