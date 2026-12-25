// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1626460 ViewAllEntry::ViewAllEntry
// kUnk88, kUnk8C: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1626460 ??0ViewAllEntry@@QEAA@PEAVUI_element@@@Z
#include "ViewAllEntry.h"

namespace
{
    constexpr float kUnk88 = 900.0f;
    constexpr float kUnk8C = 506.0f;
}

// Starts without content and without the focus.
ViewAllEntry::ViewAllEntry(UI_element* a_parent) :
    UI_listEntry(a_parent, nullptr),
    unk148(nullptr)
{
    kind = kViewAllKind;
    unk88 = kUnk88;
    unk8C = kUnk8C;
    focusFade.Start(0.0f, 0.0f, UIAnimation::kEase_Jump);
}
