// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/ai/BGSProcedureShoutExecState_4848a0.cpp (0x4848a0), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x490420 BGSProcedureUseMagicExecState::BGSProcedureUseMagicExecState
// CI hash: 0x490420 ??0BGSProcedureUseMagicExecState@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x4848a0 (reconstruction/skyrim/ai/BGSProcedureShoutExecState_4848a0.cpp)
#include "BGSProcedureUseMagicExecState_490420.h"

// Starts with no targets, no spell and no caster, and listens for spell casts.
BGSProcedureUseMagicExecState::BGSProcedureUseMagicExecState()
    : unk10(3)
    , state(2)
    , unk18(0)
    , target20(nullptr)
    , target28(nullptr)
    , action30(nullptr)
    , spell(nullptr)
    , unk40(0)
    , casterHandle(g_emptyHandle)
    , unk48(g_emptyHandle)
    , castingSource(1)
    , pendingCasts(0)
    , unk54(0)
    , unk58(0)
{
    ScriptEventSourceHolder::GetSingleton()->spellCastEvent.AddEventSink(this);
}
