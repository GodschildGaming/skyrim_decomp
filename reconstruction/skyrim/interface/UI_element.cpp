// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e7310 UI_element::AddChild
// 0x15e7780 UI_element::HitTest
// 0x15e7a50 UI_element::UI_element
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15e7310 ?AddChild@UI_element@@QEAAXPEAV1@@Z
// CI hash: 0x15e7780 ?HitTest@UI_element@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
// CI hash: 0x15e7a50 ??0UI_element@@QEAA@PEAV0@IUUIRect@@@Z
#include "UI_element.h"

// Hangs the child under this element.
void UI_element::AddChild(UI_element* a_child)
{
    a_child->parent = this;
    children.push_back(a_child);
}

// Asks the children first, last one on top; the element itself is hit when none of them is.
bool UI_element::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (!hittable || !bounds.Contains(a_point)) {
        return false;
    }
    const UIPoint local = a_point - bounds.Corner();
    if (!children.empty()) {
        for (int i = static_cast<int>(children.size()) - 1; i >= 0; --i) {
            if (children[i]->HitTest(local, a_hit)) {
                a_hit->childIndex = i;
                return true;
            }
        }
    }
    a_hit->element = this;
    a_hit->kind = kind;
    return true;
}

// Starts visible, active and open to hits, under the given parent.
UI_element::UI_element(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds)
{
    visible = true;
    active = true;
    hittable = true;
    parent = nullptr;
    UI_element::SetParent(a_parent);
    id = a_id;
    bounds.Set(a_bounds);
    kind = kPlainKind;
}
