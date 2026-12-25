// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x409900 ScriptEventSourceHolder::SendTriggerLeaveEvent
// 0x5bf000 ScriptEventSourceHolder::SendActiveEffectApplyRemoveEvent
// Adapted bodies: none
#include "ScriptEventSourceHolder_409900.h"

// Tells the listeners that a reference left a trigger volume.
void ScriptEventSourceHolder::SendTriggerLeaveEvent(const NiPointer<TESObjectREFR>& a_trigger, const NiPointer<TESObjectREFR>& a_mover)
{
    const TESTriggerLeaveEvent event{ a_trigger, a_mover };
    BSTEventSource<TESTriggerLeaveEvent>::SendEvent(&event);
}

// Tells the listeners that an active effect was applied to a reference or removed from it, and who cast it.
void ScriptEventSourceHolder::SendActiveEffectApplyRemoveEvent(const NiPointer<TESObjectREFR>& a_caster,
                                                               const NiPointer<TESObjectREFR>& a_affected,
                                                               std::uint16_t a_effectID, bool a_isApplied)
{
    const TESActiveEffectApplyRemoveEvent event{ a_caster, a_affected, a_effectID, a_isApplied };
    BSTEventSource<TESActiveEffectApplyRemoveEvent>::SendEvent(&event);
}
