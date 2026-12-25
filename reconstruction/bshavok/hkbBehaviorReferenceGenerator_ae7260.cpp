// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkbNode_ae7260.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae7260 hkbBehaviorReferenceGenerator::UpdateSync
// CI hash: 0xae7260 ?UpdateSync@hkbBehaviorReferenceGenerator@@UEBAXAEBVhkbContext@@AEAUhkbNodeInfo@@@Z
// Adapted bodies: none.
#include "hkbBehaviorReferenceGenerator_ae7260.h"

// Whoever asks for this generator is sent on to the behavior it stands for.
void hkbBehaviorReferenceGenerator::UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const
{
    const hkbBehaviorGraph* graph = a_context.character->behaviorGraph;
    int                     index = graph->GetNodeIndex(behavior);
    a_infoOut.isForwarded = true;
    if (graph->nodeInfos->_data[index].isForwarded) {
        index = graph->nodeInfos->_data[index].forwardIndex;
    }
    a_infoOut.forwardIndex = index;
}
