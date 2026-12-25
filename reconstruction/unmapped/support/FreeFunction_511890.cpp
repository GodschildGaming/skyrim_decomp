// Source exposure: mixed (community declarations; sibling game code; the pinned image listing).
// Code origin: the body follows the merged units AIProcess_726150 and TESObjectCELL_2c7200; the state test is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x511890 Function511890
// CI hash: 0x511890 ?Function511890@@YAPEAVNiRefObject@@XZ
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp
#include "FreeFunction_511890.h"

// Hands out the held object of the global object while that object is in state 3 or 4. The conditional copies the
// smart pointer, whose temporary is released before the raw pointer is returned.
NiRefObject* Function511890()
{
    return gState_31fd0a0 && gState_31fd0a0->IsLoaded() ? gState_31fd0a0->object28 : nullptr;
}
