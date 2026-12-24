// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d6e0 GameFunctions::SetActorFullName
// Adapted bodies: none
#include "GameFunctions_35d6e0.h"

// Reads a named form and gives its full name to the calling reference's base: to the actor base when the reference is
// an actor, otherwise to a talking activator base, and marks the base's name as changed. Returns true when there is no
// calling reference, false when parsing fails, otherwise true.
bool GameFunctions::SetActorFullName(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    NamedForm35d6e0* source = nullptr;
    if (!a_thisObj) {
        return true;
    }
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &source)) {
        return false;
    }
    if (source) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            TESNPC* const npc = static_cast<TESNPC*>(actor->data.objectReference);
            npc->Function36dd20(source->GetFullName());
            // The base is read again from the actor after the name is set; keeping npc here compiles differently.
            actor->data.objectReference->AddChange(TESNPC::ChangeFlags::kFullName);
            return true;
        }
        TESBoundObject* const baseObject = a_thisObj->data.objectReference;
        if (baseObject->formType == FormType::TalkingActivator) {
            static_cast<BGSTalkingActivator*>(baseObject)->Function36dd20(source->GetFullName());
            baseObject->AddChange(kActivatorFullNameChange);
        }
    }
    return true;
}
