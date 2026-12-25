// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1226
// 0xf225a0 FindMovingContactf225a0
// CI hash: 0xf225a0 ?FindMovingContactf225a0@@YAHMPEAVNiAVObject@@0_NPEAUCollisionPair@@PEA_N@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_f225a0.h"

// Returns the answer of the callbacks, or zero when the objects do not touch.
int FindMovingContactf225a0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, bool a_calcNormals,
    CollisionPair* a_contact, bool* a_collision)
{
    NiCollisionData* data0 = static_cast<NiCollisionData*>(a_object0->m_spCollisionObject.get());
    NiCollisionData* data1 = static_cast<NiCollisionData*>(a_object1->m_spCollisionObject.get());

    if (TestMovingBoundsf248b0(a_deltaTime, a_object0, a_object1, a_contact->time, a_contact->point, a_calcNormals,
            a_contact->normal0, a_contact->normal1))
    {
        *a_collision = true;
        return data0->RunCallbacks(a_contact, data0->m_ePropagationMode, data1->m_ePropagationMode);
    }
    return 0;
}
