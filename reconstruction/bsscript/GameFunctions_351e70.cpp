// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x351e70 GameFunctions::PlaySound3D
// Adapted bodies: none
#include "GameFunctions_351e70.h"

// The flags the sound is built with (a guess at their meaning: none known).
constexpr std::uint32_t kPlaySound3DFlags = 0x11;

// Reads a sound and, when the calling reference has a 3D object, builds the sound, places it at the reference,
// makes it follow the reference's 3D object and plays it. The results of those calls are not checked. Returns false
// when parsing fails, otherwise true.
bool GameFunctions::PlaySound3D(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    TESSound*     sound = nullptr;
    BSSoundHandle handle;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &sound)) {
        if (a_thisObj && a_thisObj->Get3D2()) {
            const std::uint32_t soundFormID = sound->formID;  // NOTE: original reads the sound without a null check
            BSAudioManager::Functioncca610()->sub_140beee70(&handle, soundFormID, kPlaySound3DFlags);
            handle.SetPosition(a_thisObj->data.location.x, a_thisObj->data.location.y, a_thisObj->data.location.z);
            handle.SetObjectToFollow(a_thisObj->Get3D2());
            handle.Play();
        }
        return true;
    }
    return false;
}
