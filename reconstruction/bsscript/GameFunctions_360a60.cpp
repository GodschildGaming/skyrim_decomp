// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360a60 GameFunctions::PushActorAway
// Adapted bodies: none
#include "GameFunctions_360a60.h"

// Reads a target reference and a whole-number magnitude, and returns false when they cannot be read. When the target
// is an actor with a process whose state query at 0x6af250 returns 0, knocks it away from the calling reference's
// position with that magnitude. Returns true once the parameters are read.
bool GameFunctions::PushActorAway(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    std::int32_t   magnitude = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target, &magnitude)) {
        return false;
    }
    Actor* const actor = target ? target->AsActor() : nullptr;
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process && actor->Function6af250() == 0) {
            // NOTE: original reads a_thisObj without a null check
            const NiPoint3& loc = a_thisObj->data.location;
            const NiPoint3  position(loc.x, loc.y, loc.z);
            process->KnockExplosion(actor, position, static_cast<float>(magnitude));
        }
    }
    return true;
}
