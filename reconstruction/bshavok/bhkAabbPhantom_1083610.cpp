// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkAabbPhantom::Unk_2F, bhkAabbPhantom::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkAabbPhantom::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetAabb: GUESS(low)
// 0x1083610 bhkAabbPhantom::Unk_2F
// CI hash: 0x1083610 ?Unk_2F@bhkAabbPhantom@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10838a0 bhkAabbPhantom::Unk_2E
// CI hash: 0x10838a0 ?Unk_2E@bhkAabbPhantom@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkAabbPhantom_1083610.h"

// The box of the Havok phantom, read under the world's lock; without a phantom both corners are zero.
inline hkAabb GetAabb(const bhkAabbPhantom& a_wrapper)
{
    hkAabb aabb;

    const hkpAabbPhantom* phantom = GetHavokObject<hkpAabbPhantom>(a_wrapper);
    if (phantom) {
        WorldLock lock(a_wrapper.GetWorld2(), WorldLockMode::kRead);
        aabb = phantom->aabb;
    } else {
        aabb.min = _mm_load_ps(g_zeroVector.quad);  // Havok vectors are four-float SSE values
        aabb.max = _mm_load_ps(g_zeroVector.quad);  // Havok vectors are four-float SSE values
    }
    return aabb;
}

// Copies the settings of the Havok phantom.
inline void bhkAabbPhantom::CopyCinfo(bhkAabbPhantomCinfo* a_info)
{
    bhkWorldObject::CopyCinfo(a_info);
    a_info->aabb = GetAabb(*this);
}

// Returns the box phantom settings, created on first use.
bhkCinfo* bhkAabbPhantom::Unk_2F(bool& a_created)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkAabbPhantomCinfo* newInfo = NewCinfo<bhkAabbPhantomCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok box phantom from the wrapper's settings.
void bhkAabbPhantom::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkAabbPhantomCinfo* info = static_cast<bhkAabbPhantomCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpAabbPhantom(info->aabb, info->collisionFilterInfo));
    Unk_31(info);
}
