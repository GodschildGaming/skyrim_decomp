// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, ChildInfo_acc490.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xacc490 hkbBehaviorGraph::GetChildren
// CI hash: 0xacc490 ?GetChildren@hkbBehaviorGraph@@UEBAXIAEAUChildrenInfo@@@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_acc490.h"

// The only child is the generator at the root.
void hkbBehaviorGraph::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_childrenOut) const
{
    a_childrenOut.SetSize(1);
    a_childrenOut.nodes->_data[0].node = rootGenerator;
    if (a_flags & 1) {
        a_childrenOut.nodes->_data[0].isActivationKnown = true;
        a_childrenOut.isActivationKnown = true;
    }
}
