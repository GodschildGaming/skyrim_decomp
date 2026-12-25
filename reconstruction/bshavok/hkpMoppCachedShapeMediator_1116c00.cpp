// Source exposure: mixed (the pinned image listing and its run-time type information; through the included Havok headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array teardown follows HitArray1061760 in unmapped/support/hkpAllRayHitCollector_1061760.h, the layout the constructor in unmapped/support/Obj1116bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1116c00 hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator
// CI hash: 0x1116c00 ??1hkpMoppCachedShapeMediator@@UEAA@XZ
// Adapted bodies: KeyArray1116c00::~KeyArray1116c00, from HitArray1061760::~HitArray1061760 (reconstruction/unmapped/support/hkpAllRayHitCollector_1061760.h).
#include "hkpMoppCachedShapeMediator_1116c00.h"

// Forgets the shapes, which it does not own; the cached entries go with the array.
hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()
{
    unk20 = nullptr;
}
