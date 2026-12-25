// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c4db0 ImageScroller::HitTest
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15c4db0 ?HitTest@ImageScroller@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
#include "ImageScroller.h"

#include "UI_detailsPage.h"

// Asks the arrows while they are shown, then the present picture and the others.
bool ImageScroller::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (!pictures.size || !bounds.Contains(a_point)) {
        return false;
    }
    if (pictures.size > kMostWithoutArrows || isLarge) {
        if (back->HitTest(a_point, a_hit) || on->HitTest(a_point, a_hit)) {
            return true;
        }
    }
    if (isLarge) {
        a_hit->element = Picture(shown)->large;
        a_hit->childIndex = shown;
        return true;
    }
    if (Picture(shown)->HitTest(a_point, a_hit)) {
        a_hit->childIndex = shown;
        return true;
    }
    for (std::uint32_t i = 0; i < pictures.size; ++i) {
        if (static_cast<std::uint32_t>(shown) != i && Picture(i)->HitTest(a_point, a_hit)) {
            a_hit->childIndex = i;
            return true;
        }
    }
    return false;
}
