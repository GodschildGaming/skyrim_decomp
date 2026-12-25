// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1311
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_e_o2.cpp:96
// 0xf22210 Find_OBBvsOBBf22210
// CI hash: 0xf22210 ?Find_OBBvsOBBf22210@@YAHMPEAVNiAVObject@@0AEAURecord@NiCollisionGroup@@1AEA_N@Z
// 0xf22300 Find_OBBvsTRI
// CI hash: 0xf22300 ?Find_OBBvsTRI@@YAHMPEAVNiAVObject@@0AEAURecord@NiCollisionGroup@@1AEA_N@Z
// 0xf223f0 Find_OBBvsABV
// CI hash: 0xf223f0 ?Find_OBBvsABV@@YAHMPEAVNiAVObject@@0AEAURecord@NiCollisionGroup@@1_NAEAUCollisionPair@@AEA_N@Z
// Adapted bodies: all three follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_f22210.h"

// Lets the data of the first object do the search. The calls before it, which would prepare the vertices
// and the box trees, do nothing in this build.
int Find_OBBvsOBBf22210(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool& a_collision)
{
    NiCollisionData* data0 = GetCollisionData(a_object0);
    NiCollisionData* data1 = GetCollisionData(a_object1);

    if (!data0->m_pkWorldVertex)
    {
        CreateWorldVerticesf23900(data0);
    }
    if (!data1->m_pkWorldVertex)
    {
        CreateWorldVerticesf23900(data1);
    }
    UpdateWorldVerticesf23910(data0);
    UpdateWorldVerticesf23910(data1);

    CreateOBB(data0, a_record0.GetBinSize());
    CreateOBB(data1, a_record1.GetBinSize());

    return data0->FindCollisions(a_deltaTime, data1, a_record0.GetRoot(), a_record1.GetRoot(), a_record0.GetAVObject(),
        a_record1.GetAVObject(), a_record0.GetMaxDepth(), a_record1.GetMaxDepth(), &a_collision);
}

// The same steps as for two box trees.
int Find_OBBvsTRI(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool& a_collision)
{
    NiCollisionData* data0 = GetCollisionData(a_object0);
    NiCollisionData* data1 = GetCollisionData(a_object1);

    if (!data0->m_pkWorldVertex)
    {
        CreateWorldVerticesf23900(data0);
    }
    if (!data1->m_pkWorldVertex)
    {
        CreateWorldVerticesf23900(data1);
    }
    UpdateWorldVerticesf23910(data0);
    UpdateWorldVerticesf23910(data1);

    CreateOBB(data0, a_record0.GetBinSize());
    CreateOBB(data1, a_record1.GetBinSize());

    return data0->FindCollisions(a_deltaTime, data1, a_record0.GetRoot(), a_record1.GetRoot(), a_record0.GetAVObject(),
        a_record1.GetAVObject(), a_record0.GetMaxDepth(), a_record1.GetMaxDepth(), &a_collision);
}

// Uses the box trees when both objects have world vertices, and the bounding volume of the second object otherwise.
// NOTE: original quirk: the bounding volume test is always asked for normals, whatever the caller wants.
int Find_OBBvsABV(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, NiCollisionGroup::Record& a_record0,
    NiCollisionGroup::Record& a_record1, bool a_normals, CollisionPair& a_pair, bool& a_collision)
{
    NiCollisionData* data0 = GetCollisionData(a_object0);
    NiCollisionData* data1 = GetCollisionData(a_object1);

    if (data0->m_pkWorldVertex && data1->m_pkWorldVertex)
    {
        UpdateWorldVerticesf23910(data0);
        UpdateWorldVerticesf23910(data1);

        CreateOBB(data0, a_record0.GetBinSize());
        CreateOBB(data1, a_record1.GetBinSize());

        return data0->FindCollisions(a_deltaTime, data1, a_record0.GetRoot(), a_record1.GetRoot(), a_record0.GetAVObject(),
            a_record1.GetAVObject(), a_record0.GetMaxDepth(), a_record1.GetMaxDepth(), &a_collision);
    }

    return TriToBndVolFindIntersect(a_deltaTime, a_object0, a_object1, true, a_pair, a_collision);
}
