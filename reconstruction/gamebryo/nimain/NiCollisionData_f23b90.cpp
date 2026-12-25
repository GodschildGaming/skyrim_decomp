// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation through the included header; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:556
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:796
// 0xf23b90 NiCollisionData::RunCallbacks
// CI hash: 0xf23b90 ?RunCallbacks@NiCollisionData@@QEAAHPEAUCollisionPair@@II@Z
// 0xf240d0 NiCollisionData::FindCollisions
// CI hash: 0xf240d0 ?FindCollisions@NiCollisionData@@QEAAHMPEAV1@PEAVNiAVObject@@111IIPEA_N@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiCollisionData_f23b90.h"

namespace
{
// Runs the collision callback of the first side: the collider's own one, or else that of the object above it.
inline void RunFirstCallback(CollisionPair* a_pair, int& a_result)
{
    if (a_pair->collider0)
    {
        const NiCollisionData* data = static_cast<const NiCollisionData*>(a_pair->collider0->m_spCollisionObject.get());
        if (data)
        {
            CollideCallback* callback = data->m_pfnCollideCallback;
            if (callback)
            {
                a_result = callback(a_pair);
            }
            else if (a_pair->object0)
            {
                const NiCollisionData* objectData =
                    static_cast<const NiCollisionData*>(a_pair->object0->m_spCollisionObject.get());
                if (objectData)
                {
                    CollideCallback* objectCallback = objectData->m_pfnCollideCallback;
                    if (objectCallback)
                    {
                        a_result = objectCallback(a_pair);
                    }
                }
            }
        }
    }
}
}

// Runs the callbacks of both sides of a contact, the second one with the sides exchanged. The result is 0 when both
// return 0, 1 when either returns 1 and otherwise 2. The modes are the propagation modes of the two objects.
int NiCollisionData::RunCallbacks(CollisionPair* a_pair, std::uint32_t a_mode0, std::uint32_t a_mode1)
{
    int  result0 = 0;
    int  result1 = 0;
    bool run = true;

    if (!m_bAuxCallbacks && (a_mode0 <= 1 || a_mode1 <= 1))
    {
        run = false;
    }
    else
    {
        RunFirstCallback(a_pair, result0);
    }

    NiAVObject* object0 = a_pair->object0;
    NiAVObject* object1 = a_pair->object1;
    NiAVObject* collider0 = a_pair->collider0;
    NiAVObject* collider1 = a_pair->collider1;
    NiPoint3    normal0 = a_pair->normal0;
    NiPoint3    normal1 = a_pair->normal1;
    void*       shape0 = a_pair->shape0;
    void*       shape1 = a_pair->shape1;

    a_pair->shape0 = shape1;
    a_pair->shape1 = shape0;
    a_pair->normal0 = normal1;
    a_pair->normal1 = normal0;
    a_pair->collider0 = collider1;
    a_pair->collider1 = collider0;
    a_pair->object0 = object1;
    a_pair->object1 = object0;

    if (run)
    {
        RunFirstCallback(a_pair, result1);
    }

    a_pair->shape0 = shape0;
    a_pair->shape1 = shape1;
    a_pair->normal0 = normal0;
    a_pair->normal1 = normal1;
    a_pair->collider0 = collider0;
    a_pair->collider1 = collider1;
    a_pair->object0 = object0;
    a_pair->object1 = object1;

    if (result0 == 0 && result1 == 0)
    {
        return 0;
    }
    if (result0 == 1 || result1 == 1)
    {
        return 1;
    }
    return 2;
}

// Brings the box trees of both objects up to date with their velocity and world transform and lets the first tree
// look for collisions with the second.
int NiCollisionData::FindCollisions(float a_deltaTime, NiCollisionData* a_other, NiAVObject* a_root0, NiAVObject* a_root1,
    NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0, std::uint32_t a_depth1, bool* a_collision)
{
    NiOBBRoot*         root = m_pkOBBRoot;
    const NiTransform& world = m_pkSceneObject->m_kWorld;
    root->m_fTimeStep = a_deltaTime;
    root->velocity = m_kWorldVelocity;
    root->SetWorld(world);

    root = a_other->m_pkOBBRoot;
    root->m_fTimeStep = a_deltaTime;
    root->velocity = a_other->m_kWorldVelocity;
    root->SetWorld(a_object1->m_kWorld);

    return m_pkOBBRoot->FindCollisions(
        a_other->m_pkOBBRoot, a_root0, a_root1, a_object0, a_object1, a_depth0, a_depth1, a_collision);
}
