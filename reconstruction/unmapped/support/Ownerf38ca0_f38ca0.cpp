// Source exposure: mixed (binary-analysis of the pinned image; declarations in gamebryo/nimain/NiCapsuleBV_f387a0.h and unmapped/support/Calleef46c30.h; sibling sources that the origin check found similar, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf38ca0 Ownerf38ca0::Intersects
// Adapted bodies: none known. The origin check reports operator* as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:789 (CC0-1.0); operator* as similar to momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1037 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// CI hash: 0xf38ca0 ?Intersects@Ownerf38ca0@@SA_NMAEBVNiCapsuleBV@@AEBUNiPoint3@@01@Z
#include "Ownerf38ca0_f38ca0.h"

// guess: reports whether two moving capsules come within the sum of their radii during the given time. With equal
// velocities their two segments are compared; otherwise the first's segment is compared with the parallelogram that
// the second's segment covers relative to the first during that time.
bool Ownerf38ca0::Intersects(float a_time, const NiCapsuleBV& a_first, const NiPoint3& a_firstVelocity,
    const NiCapsuleBV& a_second, const NiPoint3& a_secondVelocity)
{
    NiPoint3 difference = a_secondVelocity;
    difference -= a_firstVelocity;
    float distance;
    float s;
    if (difference == g_zeroPoint331c458) {
        float t;
        distance = Calleef46c30::SqrDistance(SegmentOf(a_first), SegmentOf(a_second), s, t);
    } else {
        Parallelogramf38ca0 surface;
        surface.origin = a_second.unk24;
        surface.edge0 = a_second.unk30;
        surface.edge1 = difference * a_time;
        float t;
        float u;
        distance = Calleef484d0(SegmentOf(a_first), surface, s, t, u);
    }
    const float radius = a_first.unk3C + a_second.unk3C;
    return distance <= radius * radius;
}
