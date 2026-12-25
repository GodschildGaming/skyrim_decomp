// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkbNode_ae7260.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1c330 hkbBlendingTransitionEffect::GetToNodeInfo
// CI hash: 0xb1c330 ?GetToNodeInfo@hkbBlendingTransitionEffect@@UEBAPEAUhkbNodeInfo@@AEBVhkbBehaviorGraph@@@Z
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1c330.h"

// What the graph knows about the generator it blends to.
hkbNodeInfo* hkbBlendingTransitionEffect::GetToNodeInfo(const hkbBehaviorGraph& a_graph) const
{
    const int    index = a_graph.GetNodeIndex(toGenerator);
    hkbNodeInfo* infos = a_graph.nodeInfos->_data;
    hkbNodeInfo* info = &infos[index];
    if (!info->isForwarded) {
        return info;
    }
    return &infos[info->forwardIndex];
}
