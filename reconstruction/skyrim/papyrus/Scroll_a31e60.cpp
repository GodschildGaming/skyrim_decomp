// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa31e60 papyrus::Scroll::Cast
// Adapted bodies: none
#include "Scroll_a31e60.h"

// Queues a functor that casts the scroll from a_source at a_target; returns whether the queueing call succeeded.
bool papyrus::Scroll::Cast(VM* a_vm, std::uint32_t a_stackId, ScrollItem* a_scroll, TESObjectREFR* a_source, TESObjectREFR* a_target)
{
    ObjectRefHandle sourceHandle;
    ObjectRefHandle targetHandle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::ScrollCastFunctor(
        a_stackId, a_scroll, *a_source->CreateRefHandle(&sourceHandle), *a_target->CreateRefHandle(&targetHandle), a_vm));
    return g_skyrimVM21a36e0->Function9dad40(functor);
}
