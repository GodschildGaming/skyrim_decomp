// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x356ea0 GameFunctions::Look
// Adapted bodies: none
#include "GameFunctions_356ea0.h"

// Reads a target reference and a mode. When the calling reference is an actor with a process and a target was read,
// mode 0 hands the target to the process and the target's handle to the actor's extra data; any other mode passes
// the target's position to the actor, hands the target's handle to the process and sets a flag on the target. Both
// then mark a change flag on the actor. What the callees do is presumably setting the look target, a guess. Returns
// false when parsing fails, otherwise true.
bool GameFunctions::Look(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    std::int32_t   mode = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target, &mode)) {
        return false;
    }
    if (a_thisObj && target) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor && actor->currentProcess) {
            if (mode == 0) {
                actor->currentProcess->Function6fe6d0(target);
                actor->extraList.Function163e30(target->CreateRefHandle());
            } else {
                actor->Function6a6b20(&target->data.location, -1.0F, 1.0F, 1.0F);
                AIProcess* const process = actor->currentProcess;
                process->Function6ff4e0(BSPointerHandleManagerInterface::GetHandle(target));
                target->Function2e4920(true);
            }
            actor->AddChange(TESObjectREFR::kLookChangeFlag);
        }
    }
    return true;
}
