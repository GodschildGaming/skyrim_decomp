// Source exposure: mixed (community headers; declarations of other repo units; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ba820 FinishActiveEffectVisitor::Accept
// CI hash: 0x5ba820 ?Accept@FinishActiveEffectVisitor@@UEAA?AW4ForEachResult@BSContainer@@PEAVActiveEffect@@@Z
// Adapted bodies: none
#include "FinishActiveEffectVisitor_5ba820.h"

// Stops the walk at another effect that has the same archetype and the same value at 0x90. When the
// archetypes agree, found keeps the outcome of the value comparison.
BSContainer::ForEachResult FinishActiveEffectVisitor::Accept(ActiveEffect* a_effect)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    if (a_effect && a_effect != effect)
    {
        const std::uint32_t archetype = a_effect->GetBaseObject()->archetype;
        if (archetype == effect->GetBaseObject()->archetype)
        {
            found = effect->value90 == a_effect->value90;
            if (found)
            {
                result = BSContainer::ForEachResult::kStop;
            }
        }
    }
    return result;
}
