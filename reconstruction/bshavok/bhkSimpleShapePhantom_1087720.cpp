// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkSimpleShapePhantom::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetTransform: GUESS(low)
// 0x1087720 bhkSimpleShapePhantom::CopyCinfo
// CI hash: 0x1087720 ?CopyCinfo@bhkSimpleShapePhantom@@QEAAXPEAUbhkSimpleShapePhantomCinfo@@@Z
// Adapted bodies: none
#include "bhkSimpleShapePhantom_1087720.h"

// This step is a unit of its own because bhkSimpleShapePhantom::Unk_2F calls it out of line. The original grouping is not known.

// The transform of the Havok phantom.
inline hkTransform GetTransform(const bhkSimpleShapePhantom& a_wrapper)
{
    // BUG: without a Havok phantom the transform is returned unset, and the settings get whatever the stack held.
    hkTransform transform;

    const hkpSimpleShapePhantom* phantom = GetHavokObject<hkpSimpleShapePhantom>(a_wrapper);
    if (phantom) {
        transform = phantom->motionState.transform;
    }
    return transform;
}

// Copies the settings of the Havok phantom.
void bhkSimpleShapePhantom::CopyCinfo(bhkSimpleShapePhantomCinfo* a_info)
{
    bhkWorldObject::CopyCinfo(a_info);
    a_info->transform = GetTransform(*this);
}
