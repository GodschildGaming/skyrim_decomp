// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x152160 (bssystem/BSAutoQueuedResourceCollection_152160), whose header it includes.
// Adapted bodies: the compared body, from its twin 0x152160 (reconstruction/bssystem/BSAutoQueuedResourceCollection_152160.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x434850 BSAutoQueuedResourceCollection<QueuedHandles_fd6790>::GetCollection
// CI hash: 0x434850 ?GetCollection@?$BSAutoQueuedResourceCollection@VQueuedHandles_fd6790@@@@QEAAAEAV?$CollectionPtr152160@VQueuedHandles_fd6790@@@@XZ
#include "BSAutoQueuedResourceCollection_434850.h"

// Returns the collection and makes it on the first call.
template CollectionPtr152160<QueuedHandles_fd6790>& BSAutoQueuedResourceCollection<QueuedHandles_fd6790>::GetCollection();
