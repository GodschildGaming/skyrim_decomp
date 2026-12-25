// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLow, fEventWaitTimer, hInitiatingActor, hTargetActor, bCompleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessContext462340, ProcessParams462340, ProcessingActor462340, ActorTools462340, Function687080, Function4965e0, rParams, rProcessingActor, currentProcess, unk00, unk14, a_actor, a_arg2, a_context: GUESS(low) STANDIN
// Actor, ActorPointer18ff80, BSPointerHandle: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

// The actor that runs a procedure, reduced to its current process.
class ProcessingActor462340
{
public:
    std::uint8_t unk00[0xF8];     // 00
    void*        currentProcess;  // F8
};
static_assert(offsetof(ProcessingActor462340, currentProcess) == 0xF8, "ProcessingActor462340 process offset");

class ProcessParams462340
{
public:
    ProcessingActor462340* rProcessingActor;  // 00
};

// One step of a running procedure.
class ProcessContext462340
{
public:
    void Function4965e0();  // callee at 0x4965e0

    ProcessParams462340& rParams;  // 00
};

class ActorTools462340
{
public:
    static void Function687080(Actor* a_actor, bool a_arg2);  // callee at 0x687080
};

// What a running dialogue procedure remembers between steps.
class BGSProcedureDialogueExecState
{
public:
    void ProcessLow(ProcessContext462340& a_context);

    std::uint64_t          unk00;             // 00
    float                  fEventWaitTimer;   // 08
    BSPointerHandle<Actor> hInitiatingActor;  // 0C
    BSPointerHandle<Actor> hTargetActor;      // 10
    std::uint8_t           unk14[0x14];       // 14
    bool                   bCompleted;        // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, hInitiatingActor) == 0x0C, "BGSProcedureDialogueExecState speaker offset");
static_assert(offsetof(BGSProcedureDialogueExecState, bCompleted) == 0x28, "BGSProcedureDialogueExecState flag offset");
