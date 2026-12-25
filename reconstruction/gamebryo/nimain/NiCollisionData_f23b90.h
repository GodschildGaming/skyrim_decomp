// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:556
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:796
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiOBBRoot.h:6 (names only)
// NiCollisionData, m_kLocalVelocity, m_kWorldVelocity, m_ePropagationMode, m_eCollisionMode, m_pkModelABV, m_pkWorldABV: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// m_pkOBBRoot, m_pfnCollideCallback, m_pvCollideCallbackData, m_pkWorldVertex, m_pkWorldNormal, m_bWorldVerticesNeedUpdate, m_bWorldNormalsNeedUpdate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// m_usNumVertices, m_usNumTriangles, m_bAuxCallbacks, m_fTimeStep: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiBoundingVolume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiOBBRoot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CollisionPair, CollideCallback, FindCollisions, RunCallbacks, RunFirstCallback, object0, object1, collider0, collider1, time, point, normal0, normal1: GUESS(low) STANDIN
// shape0, shape1, unkNN, velocity, world, revision, SetWorld: GUESS(low) STANDIN; NN is the offset
#pragma once

#include "NiAVObject_f23b90.h"

class NiBoundingVolume;
class NiOBBRoot;

// The two sides of one contact and where and when they touch, as the collision callbacks receive them.
struct CollisionPair
{
    NiAVObject* object0;    // 00
    NiAVObject* object1;    // 08
    NiAVObject* collider0;  // 10
    NiAVObject* collider1;  // 18
    float       time;       // 20
    NiPoint3    point;      // 24
    NiPoint3    normal0;    // 30
    NiPoint3    normal1;    // 3C
    void*       shape0;     // 48
    void*       shape1;     // 50
};
static_assert(offsetof(CollisionPair, shape0) == 0x48, "CollisionPair::shape0 offset");

using CollideCallback = int(CollisionPair* a_pair);

class NiCollisionData : public NiCollisionObject
{
public:
    int RunCallbacks(CollisionPair* a_pair, std::uint32_t a_mode0, std::uint32_t a_mode1);
    int FindCollisions(float a_deltaTime, NiCollisionData* a_other, NiAVObject* a_root0, NiAVObject* a_root1, NiAVObject* a_object0,
        NiAVObject* a_object1, std::uint32_t a_depth0, std::uint32_t a_depth1, bool* a_collision);

    NiPoint3          m_kLocalVelocity;            // 18
    NiPoint3          m_kWorldVelocity;            // 24
    std::int32_t      m_ePropagationMode;          // 30
    std::int32_t      m_eCollisionMode;            // 34
    NiBoundingVolume* m_pkModelABV;                // 38
    NiBoundingVolume* m_pkWorldABV;                // 40
    NiOBBRoot*        m_pkOBBRoot;                 // 48
    CollideCallback*  m_pfnCollideCallback;        // 50
    void*             m_pvCollideCallbackData;     // 58
    NiPoint3*         m_pkWorldVertex;             // 60
    NiPoint3*         m_pkWorldNormal;             // 68
    bool              m_bWorldVerticesNeedUpdate;  // 70
    bool              m_bWorldNormalsNeedUpdate;   // 71
    std::uint16_t     m_usNumVertices;             // 72
    std::uint16_t     m_usNumTriangles;            // 74
    bool              m_bAuxCallbacks;             // 76
};
static_assert(sizeof(NiCollisionData) == 0x78, "NiCollisionData size");

// The root of a tree of oriented boxes, with the motion of the object that it belongs to.
class NiOBBRoot
{
public:
    // Takes over the world transform of the object.
    void SetWorld(const NiTransform& a_world);  // callee at 0xf26150

    virtual ~NiOBBRoot();  // 00
    virtual void unk01();  // 01
    virtual int  FindCollisions(NiOBBRoot* a_other, NiAVObject* a_root0, NiAVObject* a_root1, NiAVObject* a_object0,
         NiAVObject* a_object1, std::uint32_t a_depth0, std::uint32_t a_depth1, bool* a_collision);  // 02

    float         m_fTimeStep;  // 08
    std::uint8_t  unk0C[0x10];  // 0C
    NiPoint3      velocity;     // 1C
    NiTransform   world;        // 28
    std::uint32_t revision;     // 5C
};
static_assert(sizeof(NiOBBRoot) == 0x60, "NiOBBRoot size");
