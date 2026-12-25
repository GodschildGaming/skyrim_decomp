// Source exposure: mixed (the pinned image listing; community declarations and symbol names through BSTEventSource.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f6af0 ListedItem_1f6af0::IsListed
// CI hash: 0x1f6af0 ?IsListed@ListedItem_1f6af0@@QEBA_NXZ
// Adapted bodies: none.
#include "ListedItem_1f6af0.h"

// Tells whether the target is in the global list.
bool ListedItem_1f6af0::IsListed() const
{
    return event_source_send::Find(g_targets21a3d88, target) < g_targets21a3d88.QSize();
}
