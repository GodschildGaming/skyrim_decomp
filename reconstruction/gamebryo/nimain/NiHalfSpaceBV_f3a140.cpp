// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:207
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:353
// 0xf3a140 NiHalfSpaceBV::HalfSpaceBoxTestIntersect
// CI hash: 0xf3a140 ?HalfSpaceBoxTestIntersect@NiHalfSpaceBV@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@01@Z
// 0xf3a2c0 NiHalfSpaceBV::HalfSpaceCapsuleTestIntersect
// CI hash: 0xf3a2c0 ?HalfSpaceCapsuleTestIntersect@NiHalfSpaceBV@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@01@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiHalfSpaceBV_f3a140.h"

#include <math.h>

// Tests whether a moving box meets a moving half space within the given time. The box reaches as far towards the
// plane as the sum of its extents projected on the normal.
bool NiHalfSpaceBV::HalfSpaceBoxTestIntersect(float a_time, const NiBoundingVolume& a_halfSpace,
    const NiPoint3& a_halfSpaceVelocity, const NiBoundingVolume& a_box, const NiPoint3& a_boxVelocity)
{
    const NiPlane& plane = static_cast<const NiHalfSpaceBV&>(a_halfSpace).m_kPlane;
    const NiBox&   box = static_cast<const NiBoxBV&>(a_box).GetBox();

    float projected[3] = {box.m_afExtent[0] * plane.GetNormal().Dot(box.m_akAxis[0]),
                          box.m_afExtent[1] * plane.GetNormal().Dot(box.m_akAxis[1]),
                          box.m_afExtent[2] * plane.GetNormal().Dot(box.m_akAxis[2])};
    float reach = fabsf(projected[0]) + fabsf(projected[1]) + fabsf(projected[2]);

    float distance = plane.Distance(box.m_kCenter);
    if (distance >= -reach)
    {
        return true;
    }

    // The plane stands still and the box moves at the difference of the velocities.
    NiPoint3 relativeVelocity = a_boxVelocity - a_halfSpaceVelocity;
    float    approach = plane.GetNormal().Dot(relativeVelocity);
    if (approach <= 0.0f)
    {
        return false;
    }

    return distance + a_time * approach >= -reach;
}

// The same test for a moving capsule: one of the two ends of its segment has to come within its radius of the plane.
bool NiHalfSpaceBV::HalfSpaceCapsuleTestIntersect(float a_time, const NiBoundingVolume& a_halfSpace,
    const NiPoint3& a_halfSpaceVelocity, const NiBoundingVolume& a_capsule, const NiPoint3& a_capsuleVelocity)
{
    const NiPlane&   plane = static_cast<const NiHalfSpaceBV&>(a_halfSpace).m_kPlane;
    const NiCapsule& capsule = static_cast<const NiCapsuleBV&>(a_capsule).GetCapsule();

    float startDistance = plane.Distance(capsule.m_kSegment.m_kOrigin);
    if (startDistance >= -capsule.m_fRadius)
    {
        return true;
    }

    float endDistance = startDistance + plane.GetNormal().Dot(capsule.m_kSegment.m_kDirection);
    if (endDistance >= -capsule.m_fRadius)
    {
        return true;
    }

    // The plane stands still and the capsule moves at the difference of the velocities.
    NiPoint3 relativeVelocity = a_capsuleVelocity - a_halfSpaceVelocity;
    float    approach = plane.GetNormal().Dot(relativeVelocity);
    if (approach <= 0.0f)
    {
        return false;
    }

    float reach = -(capsule.m_fRadius + a_time * approach);
    return startDistance >= reach || endDistance >= reach;
}
