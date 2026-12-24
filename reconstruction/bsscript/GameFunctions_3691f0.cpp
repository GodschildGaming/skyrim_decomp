// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3691f0 GameFunctions::SetHorseActor
// Adapted bodies: none
#include "GameFunctions_3691f0.h"

// Reads a horse reference without checking the parse result. When the calling reference is an actor: if the horse is
// the caller itself, the rider gets the empty handle through the callee at 0x6abc00; if the horse is an actor, its
// handle is stored in the rider's extra data; for any other horse reference, its handle goes to the callee at
// 0x6abc00. Always returns true.
bool GameFunctions::SetHorseActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* horse = nullptr;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, &horse);
    if (a_thisObj) {
        Actor* const rider = a_thisObj->AsActor();
        if (rider) {
            if (a_thisObj == horse) {
                rider->Function6abc00(ObjectRefHandle());
            } else if (horse) {
                if (horse->AsActor()) {
                    rider->extraList.Function172010(BSPointerHandleManagerInterface::GetHandle(horse));
                } else {
                    rider->Function6abc00(horse->CreateRefHandle());
                }
            }
        }
    }
    return true;
}
