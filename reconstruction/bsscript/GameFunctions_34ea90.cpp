// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34ea90 GameFunctions::RestoreActorValue
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the absolute value of the single-precision amount is taken without widening it to double precision only under the fast floating-point recipe.
// Adapted bodies: none
#include "GameFunctions_34ea90.h"

// Reads an actor value and an amount. When the calling reference is an actor, restores that value on the actor by
// the amount, negated when the value carries the negated flag and otherwise made positive, unless the value is
// flagged as locked; then, in console mode, a message names the value. Returns false when parsing fails, otherwise
// true.
bool GameFunctions::RestoreActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    float      amount = 0.0F;
    ActorValue actorValue = static_cast<ActorValue>(0);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &actorValue, &amount)) {
        return false;
    }
    if (Actor* const actor = dynamic_cast<Actor*>(a_thisObj)) {
        const std::int32_t  index = static_cast<std::int32_t>(actorValue);
        const std::uint32_t flagWord = g_actorValueList219dec8->actorValues[index]->flags;
        if (!TestBit(flagWord, ActorValueInfo::kScriptLockedBit)) {
            actor->RestoreActorValue(index,
                                     TestBit(flagWord, ActorValueInfo::kNegatedBit) ? -amount : std::fabs(amount));
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183ddb0, ActorValueList::Function4430e0(index));
        }
    }
    return true;
}
