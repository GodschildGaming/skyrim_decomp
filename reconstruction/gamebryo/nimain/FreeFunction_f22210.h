// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1311
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_e_o2.cpp:96
// Find_OBBvsTRI, Find_OBBvsABV: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCollisionGroup, Record, m_bLocked, m_eIntersectCache, m_pkRoot, m_pkObject, m_iMaxDepth, m_iBinSize, GetRoot, GetAVObject, GetMaxDepth, GetBinSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateOBB, TriToBndVolFindIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Find_OBBvsOBBf22210, CreateWorldVerticesf23900, UpdateWorldVerticesf23910, GetCollisionData: GUESS(low) STANDIN
// a_data, a_deltaTime, a_object0, a_object1, a_record0, a_record1, a_normals, a_pair, a_collision, a_object: GUESS(low) STANDIN
#pragma once

#include "NiCollisionData_f23b90.h"

// The collidable objects that are tested against each other.
class NiCollisionGroup
{
public:
    // One object of the group with the settings of its box tree.
    struct Record
    {
        NiAVObject*  GetRoot() const { return m_pkRoot; }
        NiAVObject*  GetAVObject() const { return m_pkObject; }
        std::int32_t GetMaxDepth() const { return m_iMaxDepth; }
        std::int32_t GetBinSize() const { return m_iBinSize; }

        bool         m_bLocked;          // 00
        std::int32_t m_eIntersectCache;  // 04
        NiAVObject*  m_pkRoot;           // 08
        NiAVObject*  m_pkObject;         // 10
        std::int32_t m_iMaxDepth;        // 18
        std::int32_t m_iBinSize;         // 1C
    };
};

// These three do nothing in this build.
void CreateWorldVerticesf23900(NiCollisionData* a_data);        // callee at 0xf23900
void UpdateWorldVerticesf23910(NiCollisionData* a_data);        // callee at 0xf23910
void CreateOBB(NiCollisionData* a_data, std::int32_t a_binSize);  // callee at 0xf23fd0

// Tests the triangles of the first object against the bounding volume of the second.
int TriToBndVolFindIntersect(float a_time, NiAVObject* a_triangles, NiAVObject* a_other, bool a_calcNormals,
    CollisionPair& a_pair, bool& a_collision);  // callee at 0xf24f30

// Finds the contacts of two objects that both have a tree of oriented boxes.
int Find_OBBvsOBBf22210(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool& a_collision);

// Finds the contacts of an object with a box tree and one with triangles.
int Find_OBBvsTRI(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool& a_collision);

// Finds the contacts of an object with a box tree and one with a bounding volume.
int Find_OBBvsABV(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool a_normals, CollisionPair& a_pair, bool& a_collision);

// The collision data of an object.
inline NiCollisionData* GetCollisionData(NiAVObject* a_object)
{
    return static_cast<NiCollisionData*>(a_object->m_spCollisionObject.get());
}
