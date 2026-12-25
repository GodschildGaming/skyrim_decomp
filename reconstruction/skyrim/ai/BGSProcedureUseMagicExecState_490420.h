// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the bases, the event source and the empty handle come from the merged header for 0x4848a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged views of the class lack the constructor and part of the members it sets.
// BGSProcedureUseMagicExecState: EXE_RTTI; the spell cast sink is the base at 0x8
// BGSProcedureUseMagicExecState::BGSProcedureUseMagicExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureUseMagicExecState::ProcessEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureUseMagicExecState::unk10, BGSProcedureUseMagicExecState::state, BGSProcedureUseMagicExecState::unk18, BGSProcedureUseMagicExecState::unk1C, BGSProcedureUseMagicExecState::target20, BGSProcedureUseMagicExecState::target28, BGSProcedureUseMagicExecState::action30, BGSProcedureUseMagicExecState::spell, BGSProcedureUseMagicExecState::unk40, BGSProcedureUseMagicExecState::casterHandle, BGSProcedureUseMagicExecState::unk48, BGSProcedureUseMagicExecState::castingSource, BGSProcedureUseMagicExecState::pendingCasts, BGSProcedureUseMagicExecState::unk52, BGSProcedureUseMagicExecState::unk54, BGSProcedureUseMagicExecState::unk58, BGSProcedureUseMagicExecState::unk5C: GUESS(low); the shared names as in the merged views
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureShoutExecState_4848a0.h"

class TESForm;
class PooledState;
class PooledState45d070;

class BGSProcedureUseMagicExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    BGSProcedureUseMagicExecState();  // compared: 0x490420
    BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_eventSource) override;

    std::uint32_t unk10;          // 10
    std::uint32_t state;          // 14
    std::uint32_t unk18;          // 18
    std::uint32_t unk1C;          // 1C
    PooledState* target20;        // 20
    PooledState* target28;        // 28
    PooledState45d070* action30;  // 30
    TESForm* spell;               // 38
    std::uint32_t unk40;          // 40
    std::uint32_t casterHandle;   // 44
    std::uint32_t unk48;          // 48
    std::uint32_t castingSource;  // 4C
    std::int16_t pendingCasts;    // 50
    std::uint16_t unk52;          // 52
    std::uint32_t unk54;          // 54
    std::uint32_t unk58;          // 58
    std::uint32_t unk5C;          // 5C
};
static_assert(offsetof(BGSProcedureUseMagicExecState, casterHandle) == 0x44, "the caster handle sits at 0x44");
static_assert(offsetof(BGSProcedureUseMagicExecState, unk54) == 0x54, "the last cleared pair starts at 0x54");
static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "the size the image's creator requests");
