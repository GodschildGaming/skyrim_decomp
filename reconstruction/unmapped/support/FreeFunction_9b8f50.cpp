// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b8f50 Release9b8f50
// CI hash: 0x9b8f50 ?Release9b8f50@@YAXPEAUSharedPairs9b8f50@@@Z
// Adapted bodies: none.
#include "FreeFunction_9b8f50.h"

// Gives up one reference to the object; the last one also releases both pairs of texts it holds.
void Release9b8f50(SharedPairs9b8f50* a_object)
{
    ReleaseReference(a_object);
}
