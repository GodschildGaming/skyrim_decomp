// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegionOutline_25ac10::CanAddBetweenPoints.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25ac10 RegionOutline_25ac10::CanAddBetweenPoints
// CI hash: 0x25ac10 ?CanAddBetweenPoints@RegionOutline_25ac10@@QEAA_NPEAURegionPoint25a430@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_o2.cpp:83
// Adapted bodies: RegionOutline_25ac10::CanAddBetweenPoints.
#include "RegionOutline_25ac10.h"

// Tests every edge; the last one leads from the final point back to the first.
bool RegionOutline_25ac10::CanAddBetweenPoints(RegionPoint25a430* a_point, float a_tolerance)
{
    const RegionPointNode25a430* node = &head;
    if (!a_point || !(a_tolerance >= 0.0f) || Find(a_point, a_tolerance)) {
        return false;
    }
    while (node && node->item) {
        const RegionPointNode25a430* const next = node->next;
        if (next && next->item) {
            if (LiesOnLine_25ac10(node->item, node->next->item, a_point, a_tolerance)) {
                return true;
            }
        } else if (LiesOnLine_25ac10(node->item, head.item, a_point, a_tolerance)) {
            return true;
        }
        node = node->next;
    }
    return false;
}
