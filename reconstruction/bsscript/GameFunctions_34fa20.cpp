// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34fa20 GameFunctions::ResurrectActor
// Adapted bodies: none
#include "GameFunctions_34fa20.h"

// Reads one number, which is not used afterwards, and returns false when the parameters cannot be read. Otherwise,
// when the calling reference is an actor, resurrects it with its inventory reset, attaching 3D when it already has a
// node, and returns true.
bool GameFunctions::ResurrectActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    std::int32_t animate = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &animate)) {
        return false;
    }
    if (actor) {
        // The node test is kept in its own local: the image makes it before it looks up the virtual.
        const bool hasNode = actor->GetNiNode() != nullptr;
        actor->Resurrect(true, hasNode);
    }
    return true;
}
