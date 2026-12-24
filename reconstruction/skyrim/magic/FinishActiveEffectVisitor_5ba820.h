// Source exposure: mixed (community headers; declarations of other repo units; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FinishActiveEffectVisitor: EXE_RTTI
// MagicTarget::ForEachActiveEffectVisitor::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effect, found, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/MagicTarget_5d1760.h"
#include "../../unmapped/support/FindMaxMagnitudeVisitor_5ba7b0.h"

class FinishActiveEffectVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // compared: 0x5ba820

    const ActiveEffect* effect;  // 08
    bool                found;   // 10
};
static_assert(offsetof(FinishActiveEffectVisitor, effect) == 0x08, "effect offset");
static_assert(offsetof(FinishActiveEffectVisitor, found) == 0x10, "found offset");
