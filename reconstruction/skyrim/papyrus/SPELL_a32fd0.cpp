// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa32fd0 papyrus::SPELL::RemoteCast
// Adapted bodies: none
#include "SPELL_a32fd0.h"

// Queues a functor that casts the spell from a_source at a_target, blaming a_blameActor; returns whether the
// queueing call succeeded.
bool papyrus::SPELL::RemoteCast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, Actor* a_blameActor,
                                TESObjectREFR* a_target)
{
    ObjectRefHandle sourceHandle;
    ObjectRefHandle targetHandle;
    ActorHandle     blameHandle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::CastFunctor(
        a_stackId, a_spell, *a_source->CreateRefHandle(&sourceHandle), *a_target->CreateRefHandle(&targetHandle),
        *BSPointerHandleManagerInterface::Function687400(a_blameActor, &blameHandle), a_vm));
    return g_skyrimVM21a36e0->Function9dad40(functor);
}
