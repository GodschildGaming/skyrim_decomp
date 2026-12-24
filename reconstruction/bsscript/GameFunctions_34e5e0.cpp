// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34e5e0 GameFunctions::SetActorValue
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the whole-number test of the amount has no unordered-result check only under the fast floating-point recipe.
// Adapted bodies: none
#include "GameFunctions_34e5e0.h"

// Reads an actor value and an amount. When the calling reference is an actor, sets that value on the actor to the
// amount, unless the value only takes whole amounts and the amount is not a whole number or not below the value
// count; then, in console mode, a message names the value and the amount. Returns false when parsing fails,
// otherwise true.
bool GameFunctions::SetActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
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
        const std::int32_t    index = static_cast<std::int32_t>(actorValue);
        ActorValueInfo* const info = ActorValueList::Function4432f0(index);
        if (!TestBit(g_actorValueList219dec8->actorValues[index]->flags, ActorValueInfo::kWholeValuesBit) ||
            (amount == static_cast<float>(static_cast<std::uint32_t>(amount)) &&
             amount < static_cast<float>(info->valueCount))) {
            // The value is passed on as the index taken above, not re-read from the parsed variable.
            actor->SetActorValue(static_cast<ActorValue>(index), amount);
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183f240, ActorValueList::Function4430e0(index), amount);
        }
    }
    return true;
}
