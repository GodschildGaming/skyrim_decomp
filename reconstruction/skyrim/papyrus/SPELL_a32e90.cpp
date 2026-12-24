// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa32e90 papyrus::SPELL::Cast
// Adapted bodies: none
#include "SPELL_a32e90.h"

// Queues a functor that casts the spell from a_source at a_target with no actor blamed; returns whether the
// queueing call succeeded.
bool papyrus::SPELL::Cast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, TESObjectREFR* a_target)
{
    ObjectRefHandle sourceHandle;
    ObjectRefHandle targetHandle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::CastFunctor(
        a_stackId, a_spell, *a_source->CreateRefHandle(&sourceHandle), *a_target->CreateRefHandle(&targetHandle),
        ActorHandle{ g_invalidHandle219e55c }, a_vm));  // an empty actor handle: no actor is blamed
    return g_skyrimVM21a36e0->Function9dad40(functor);
}
