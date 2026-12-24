// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34fd70 GameFunctions::ForceActorValue
// Adapted bodies: none
#include "GameFunctions_34fd70.h"

// Reads an actor value and a target amount. When the calling reference is an actor, passes the difference between the
// target and the actor's current value to the actor's restore slot with the permanent modifier, which presumably sets
// the value to the target, unless the value is flagged as locked; then, in console mode, a message names the value.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::ForceActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    ActorValue actorValue = static_cast<ActorValue>(0);
    float      amount = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &actorValue, &amount)) {
        return false;
    }
    if (Actor* const actor = dynamic_cast<Actor*>(a_thisObj)) {
        const std::int32_t index = static_cast<std::int32_t>(actorValue);
        if (!TestBit(g_actorValueList219dec8->actorValues[index]->flags, ActorValueInfo::kScriptLockedBit)) {
            const float delta = amount - actor->GetActorValue(actorValue);
            actor->RestoreActorValue(ACTOR_VALUE_MODIFIER::kPermanent, actorValue, delta);
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183ddb0, ActorValueList::Function4430e0(index));
        }
    }
    return true;
}
