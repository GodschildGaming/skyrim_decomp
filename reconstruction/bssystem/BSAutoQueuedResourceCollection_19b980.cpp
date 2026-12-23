// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x152160 (bssystem/BSAutoQueuedResourceCollection_152160), whose header it includes.
// Adapted bodies: the compared body, from its twin 0x152160 (reconstruction/bssystem/BSAutoQueuedResourceCollection_152160.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x19b980 BSAutoQueuedResourceCollection<QueuedHandles_bc5560>::GetCollection
// CI hash: 0x19b980 ?GetCollection@?$BSAutoQueuedResourceCollection@VQueuedHandles_bc5560@@@@QEAAAEAV?$CollectionPtr152160@VQueuedHandles_bc5560@@@@XZ
#include "BSAutoQueuedResourceCollection_19b980.h"

// Returns the collection and makes it on the first call.
template CollectionPtr152160<QueuedHandles_bc5560>& BSAutoQueuedResourceCollection<QueuedHandles_bc5560>::GetCollection();
