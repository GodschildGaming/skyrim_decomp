// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the matched twin 0x15851e0 (reconstruction/unmapped/support/Obj15851e0.cpp); offsets and types from this function's own listing. The bar and its array come from the merged UI_bottomBar_15e58f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15e5820 UI_bottomBar_15e5820::Function15e5820
// CI hash: 0x15e5820 ?Function15e5820@UI_bottomBar_15e5820@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x15851e0 (reconstruction/unmapped/support/Obj15851e0.cpp).
#include "UI_bottomBar_15e5820.h"

// Forwards the call to the first item of the bar.
void UI_bottomBar_15e5820::Function15e5820()
{
    GetItem(0)->Slot12();
}
