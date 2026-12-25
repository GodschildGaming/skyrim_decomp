// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// 0x462340 BGSProcedureDialogueExecState::ProcessLow
// CI hash: 0x462340 ?ProcessLow@BGSProcedureDialogueExecState@@QEAAXAEAVProcessContext462340@@@Z
// Adapted bodies: BGSProcedureDialogueExecState::ProcessLow follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSProcedureDialogueExecState_462340.h"

// Ends the dialogue at once for an actor in low processing: both speakers are told, then the step is done.
void BGSProcedureDialogueExecState::ProcessLow(ProcessContext462340& a_context)
{
    if (a_context.rParams.rProcessingActor->currentProcess) {
        ActorPointer18ff80 initiatingActor(hInitiatingActor);
        if (initiatingActor) {
            ActorTools462340::Function687080(initiatingActor.get(), false);
        }

        ActorPointer18ff80 targetActor(hTargetActor);
        if (targetActor) {
            ActorTools462340::Function687080(targetActor.get(), false);
        }

        bCompleted = true;
        a_context.Function4965e0();
    }
}
