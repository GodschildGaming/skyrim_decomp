// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaf3740 hkbStateMachine_af3740::UpdateSync
// CI hash: 0xaf3740 ?UpdateSync@hkbStateMachine_af3740@@QEAAXAEBUhkbContext_af3740@@AEAUhkbNodeInfo_af3740@@@Z
// Adapted bodies: none
#include "hkbStateMachine_af3740.h"

// Follows the first child of the node: takes over the child's own link if it has one, otherwise links to the child.
void hkbStateMachine_af3740::UpdateSync(const hkbContext_af3740& a_context, hkbNodeInfo_af3740& a_info)
{
    const hkbBehaviorGraph_af3740* graph = a_context.character->behaviorGraph;
    const std::int32_t childIndex = graph->activeNodesChildrenIndices->_data[a_info.unk74];
    a_info.unk89 = true;
    const hkArray<hkbNodeInfo_af3740>& nodes = *graph->activeNodes;
    if (nodes._data[childIndex].unk89) {
        a_info.unk68 = nodes._data[childIndex].unk68;
    } else {
        a_info.unk68 = childIndex;
    }
}
