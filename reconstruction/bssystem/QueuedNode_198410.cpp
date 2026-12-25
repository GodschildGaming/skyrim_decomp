// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x198410 QueuedNode_198410::Finish198410
// CI hash: 0x198410 ?Finish198410@QueuedNode_198410@@QEAA_NXZ
// Adapted bodies: none.
#include "QueuedNode_198410.h"

// Finishes the task and hands a node of the right class to its manager when it has children.
bool QueuedNode_198410::Finish198410()
{
    bool finished = Finish193770();
    Node_198410* loaded = node;
    bool usable = finished && loaded;
    if (usable && loaded->GetRTTI() == &g_nodeRtti33d3cd8 && loaded->childCount > 0) {
        g_nodeManager219e5d8->AddNode43e4f0(loaded);
    }
    return finished;
}
