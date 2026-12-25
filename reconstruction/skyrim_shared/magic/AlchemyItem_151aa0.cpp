// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// 0x151aa0 AlchemyItem::Function151aa0
#include "AlchemyItem_151aa0.h"

// Checks the base predicate or scans item entries using a visitor until a match is found.
bool AlchemyItem::Function151aa0(void* a_target)
{
    bool result = PreCheck(a_target);
    if (!result) {
        EffectVisitor visitor(a_target);
        ForEachItem(visitor);
        result = visitor.data.foundIndex < 0xFFFFFFFFu;
    }
    return result;
}
