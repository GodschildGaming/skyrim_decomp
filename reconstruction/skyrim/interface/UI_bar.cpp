// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16071f0 UI_bar::UI_bar
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x16071f0 ??0UI_bar@@QEAA@PEAVUI_element@@@Z
#include "UI_bar.h"

// Starts visible and without a picture.
UI_bar::UI_bar(UI_element* a_parent) :
    UI_element(a_parent, 0, UIRect(0.0f, 0.0f, 1.0f, 1.0f)),
    picture(nullptr)
{
    visible = true;
    kind = kBarKind;
}
