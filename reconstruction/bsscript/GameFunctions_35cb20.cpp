// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35cb20 GameFunctions::SetUnconscious
// Adapted bodies: none
#include "GameFunctions_35cb20.h"

// Reads a flag. When the calling reference is an actor and the flag is set, calls slot 0xE5, updates the process
// unless the actor is already unconscious, marks the actor and stops its movement, then hands the process a constant;
// when the flag is clear, updates the process only if the actor is unconscious and clears the mark. What the callees
// do is a guess. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetUnconscious(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t unconscious = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &unconscious)) {
        return false;
    }
    if (a_thisObj) {
        if (Actor* const actor = dynamic_cast<Actor*>(a_thisObj)) {
            constexpr std::uint32_t kUnconsciousBits = static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kUnconcious)
                                                       << Actor::kLifeStateShift;
            if (unconscious) {
                actor->SlotE5();
                if ((actor->actorState1 & Actor::kLifeStateMask) != kUnconsciousBits && actor->currentProcess) {
                    actor->currentProcess->Function6ff400(false);
                }
                actor->Function687b10(true);
                actor->Function6a61f0();
                if (actor->currentProcess) {
                    actor->currentProcess->Function6f5500(g_float17e2820);
                }
            } else {
                if ((actor->actorState1 & Actor::kLifeStateMask) == kUnconsciousBits && actor->currentProcess) {
                    actor->currentProcess->Function6ff400(false);
                }
                actor->Function687b10(false);
            }
        }
    }
    return true;
}
