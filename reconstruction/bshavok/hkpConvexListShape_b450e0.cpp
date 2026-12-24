// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/convexlist/hkpconvexlistshape.cpp:343 resembles hkpConvexListShape::hkpConvexListShape (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb450e0 hkpConvexListShape::hkpConvexListShape
// CI hash: 0xb450e0 ??0hkpConvexListShape@@QEAA@PEAXH@Z
// Adapted bodies: none.
#include "hkpConvexListShape_b450e0.h"

// Builds the object from its arguments.
hkpConvexListShape::hkpConvexListShape(void* a_arg1, std::int32_t a_arg2) :
    hkpConvexShape(0x17, 0.0f)
{
    unk30 = 1.0f;
    Functionb45aa0(a_arg1, a_arg2);
    Functionb45210(true);
}
