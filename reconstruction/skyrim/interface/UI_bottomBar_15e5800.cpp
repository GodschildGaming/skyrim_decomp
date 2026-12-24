// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the matched twin 0x15851e0 (reconstruction/unmapped/support/Obj15851e0.cpp); offsets and types from this function's own listing. The item access comes from UI_bottomBar_15e5820.h of the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15e5800 UI_bottomBar_15e5800::Function15e5800
// CI hash: 0x15e5800 ?Function15e5800@UI_bottomBar_15e5800@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x15851e0 (reconstruction/unmapped/support/Obj15851e0.cpp).
#include "UI_bottomBar_15e5800.h"

// Forwards the call to the second item of the bar.
void UI_bottomBar_15e5800::Function15e5800()
{
    GetItem(1)->Slot12();
}
