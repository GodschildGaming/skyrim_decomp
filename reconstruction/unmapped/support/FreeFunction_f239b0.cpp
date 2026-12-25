// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf23920 (reconstruction/unmapped/support/FreeFunction_f23920.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf239b0 Functionf239b0
// CI hash: 0xf239b0 ?Functionf239b0@@YAXPEAUStorageOwner_f239b0@@@Z
// Adapted bodies: the compared body, from its twin 0xf23920 (reconstruction/unmapped/support/FreeFunction_f23920.cpp).
#include "FreeFunction_f239b0.h"

// Frees the block, then forgets it.
void Functionf239b0(StorageOwner_f239b0* a_owner)
{
    FreeStorage_f239b0(a_owner->storage);
    a_owner->storage = nullptr;
    a_owner->active = false;
}
