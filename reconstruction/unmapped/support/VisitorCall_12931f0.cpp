// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12931f0 VisitorCall_12931f0<1>::VisitEach
// CI hash: 0x12931f0 ?VisitEach@?$VisitorCall_12931f0@$00@@QEAAXXZ
// 0x1293250 VisitorCall_12931f0<2>::VisitEach
// CI hash: 0x1293250 ?VisitEach@?$VisitorCall_12931f0@$01@@QEAAXXZ
// Adapted bodies: none.
#include "VisitorCall_12931f0.h"

// Collects the range and runs a function over it; what that function does is not known.
template <int Use>
void VisitorCall_12931f0<Use>::VisitEach()
{
    VisitorRange_12931f0<Use> range;
    Collect(range);
    ForEach(range, []() {});
}

template void VisitorCall_12931f0<1>::VisitEach();
template void VisitorCall_12931f0<2>::VisitEach();
