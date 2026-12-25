// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb3c400 CollisionFilterForward_b3c400<1>::Test
// CI hash: 0xb3c400 ?Test@?$CollisionFilterForward_b3c400@$00@@UEAA?AUFilterResult_b3c400@@AEBUFilterInput_b3c400@@PEAXPEAVChildSource_b3c400@@I@Z
// 0xba6480 CollisionFilterForward_b3c400<2>::Test
// CI hash: 0xba6480 ?Test@?$CollisionFilterForward_b3c400@$01@@UEAA?AUFilterResult_b3c400@@AEBUFilterInput_b3c400@@PEAXPEAVChildSource_b3c400@@I@Z
// Adapted bodies: none.
#include "CollisionFilterForward_b3c400.h"

// CrashLogger names these two bodies hkpRayShapeCollectionFilter::isCollisionEnabled with no result and no argument.
// That name is not used: the bodies return a value and take four arguments.
// Gets the key of the child and checks it together with the filter value of the input.
template <int Use>
FilterResult_b3c400 CollisionFilterForward_b3c400<Use>::Test(const FilterInput_b3c400& a_input, void*, ChildSource_b3c400* a_source, std::uint32_t a_index)
{
    return Check(a_input.filterInfo, a_source->GetChildKey(a_index));
}

template FilterResult_b3c400 CollisionFilterForward_b3c400<1>::Test(const FilterInput_b3c400&, void*, ChildSource_b3c400*, std::uint32_t);
template FilterResult_b3c400 CollisionFilterForward_b3c400<2>::Test(const FilterInput_b3c400&, void*, ChildSource_b3c400*, std::uint32_t);
