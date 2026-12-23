// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names in the included headers).
// Code origin: written from the pinned image listing.
// Adapted bodies: none known
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152160 BSAutoQueuedResourceCollection<TESModelAndAnimationHandles_151f40>::GetCollection
// CI hash: 0x152160 ?GetCollection@?$BSAutoQueuedResourceCollection@VTESModelAndAnimationHandles_151f40@@@@QEAAAEAV?$CollectionPtr152160@VTESModelAndAnimationHandles_151f40@@@@XZ
#include "BSAutoQueuedResourceCollection_152160.h"

// Returns the collection and makes it on the first call.
template CollectionPtr152160<TESModelAndAnimationHandles_151f40>& BSAutoQueuedResourceCollection<TESModelAndAnimationHandles_151f40>::GetCollection();
