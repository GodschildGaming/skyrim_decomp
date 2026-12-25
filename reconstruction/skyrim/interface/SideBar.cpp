// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fae50 SideBar::HitTest
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15fae50 ?HitTest@SideBar@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
#include "SideBar.h"

// Asks the bar of hints, the two single elements and the lines that are shown, in this order.
bool SideBar::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (bar->HitTest(a_point, a_hit)) {
        return true;
    }
    if (!bounds.Contains(a_point)) {
        a_hit->kind = kPlainKind;
        a_hit->element = nullptr;
        return false;
    }
    if (first->HitTest(a_point, a_hit) || second->HitTest(a_point, a_hit)) {
        return true;
    }
    for (std::size_t i = 0; i < lines.size(); ++i) {
        if (lines[i]->shown && lines[i]->element->HitTest(a_point, a_hit)) {
            a_hit->childIndex = static_cast<std::int32_t>(i);
            return true;
        }
    }
    a_hit->element = this;
    a_hit->kind = kind;
    return true;
}
