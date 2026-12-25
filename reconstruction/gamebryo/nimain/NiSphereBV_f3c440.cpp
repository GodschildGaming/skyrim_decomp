// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155
// 0xf3c440 NiSphereBV::SphereTriTestIntersect
// CI hash: 0xf3c440 ?SphereTriTestIntersect@NiSphereBV@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@1111@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiSphereBV_f3c440.h"

#include "NiSqrDistance_f44340.h"

// Tests whether a moving sphere meets a moving triangle within the given time. Seen from the triangle, the centre of
// the sphere sweeps a segment, or stays put when both move alike.
bool NiSphereBV::SphereTriTestIntersect(float a_time, const NiBoundingVolume& a_sphere,
    const NiPoint3& a_sphereVelocity, const NiPoint3& a_vertex0, const NiPoint3& a_vertex1, const NiPoint3& a_vertex2,
    const NiPoint3& a_triVelocity)
{
    const NiSphereBV& sphere = static_cast<const NiSphereBV&>(a_sphere);

    float    triParam0;
    float    triParam1;
    float    squaredDistance;
    NiTrigon triangle;
    triangle.m_kOrigin = a_vertex0;
    triangle.m_kEdge0 = a_vertex1 - a_vertex0;
    triangle.m_kEdge1 = a_vertex2 - a_vertex0;

    NiPoint3 relativeVelocity(a_sphereVelocity.x - a_triVelocity.x, a_sphereVelocity.y - a_triVelocity.y,
        a_sphereVelocity.z - a_triVelocity.z);
    if (relativeVelocity != g_pointOrigin331c458)
    {
        float     segmentParam;
        NiSegment segment;
        segment.m_kOrigin = sphere.GetCenter();
        segment.m_kDirection = a_time * relativeVelocity;
        squaredDistance = NiSqrDistance::Compute(segment, triangle, segmentParam, triParam0, triParam1);
    }
    else
    {
        squaredDistance = NiSqrDistance::Compute(sphere.GetCenter(), triangle, triParam0, triParam1);
    }

    return squaredDistance <= sphere.GetSphere().m_fRadius * sphere.GetSphere().m_fRadius;
}
