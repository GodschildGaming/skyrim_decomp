// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3d5770 Function3d5770
// Adapted bodies: none.
#include "FreeFunction_3d5770.h"

// Reject blocked items and apply each enabled exclusion check in order.
bool Function3d5770(const Item_3d5770* item, bool skipFirst, bool skipSecond,
                    bool allowBlocked, bool skipLast)
{
    bool allowed = true;
    if (!allowBlocked && IsBlocked_3d5770(item->id))
        return false;
    if (!skipFirst)
        allowed = !HasFirst_3d5770(item->id);
    if (allowed && !skipSecond)
        allowed = !HasSecond_3d5770(item->id);
    if (allowed && !skipLast)
        return !HasLast_3d5770(item->id);
    return allowed;
}
