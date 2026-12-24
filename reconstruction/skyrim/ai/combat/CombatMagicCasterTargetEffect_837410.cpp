// Source exposure: mixed (pinned image listing; executable RTTI; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x837410 CombatMagicCasterTargetEffect::Function837410
// CI hash: 0x837410 ?Function837410@CombatMagicCasterTargetEffect@@QEBAIXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float equality test carries no unordered check.
#include "CombatMagicCasterTargetEffect_837410.h"

// The two answers this caster gives.
constexpr std::uint32_t kResult4 = 4;
constexpr std::uint32_t kResult5 = 5;

// Picks an answer from the item's value: one for zero or at least the tuning value, the other for every other value.
std::uint32_t CombatMagicCasterTargetEffect::Function837410() const
{
    const float value = inventoryItem->unk38;
    return value >= gFloat20a2a88 || value == 0.0f ? kResult4 : kResult5;
}
