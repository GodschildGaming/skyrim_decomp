// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35dd60 GameFunctions::StopMagicShaderVisuals
// Adapted bodies: none
#include "GameFunctions_35dd60.h"

// Reads an effect shader and a time value (read but not used) and stops that shader's visuals on the calling reference,
// or on the player when there is none. Then prints a console message with the reference name, or another message
// when the reference has no name. Returns false when parsing fails, otherwise true.
bool GameFunctions::StopMagicShaderVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    float            fadeTime = -1.0F;
    TESEffectShader* shader = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &shader, &fadeTime)) {
        return false;
    }
    TESObjectREFR* const target = !a_thisObj ? g_player3230778 : a_thisObj;
    g_processLists219e570->Function785310(target, shader);
    if (target->GetReferenceName()) {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183e678, target->GetReferenceName());
    } else {
        g_31dfb70->Function90f1b0(g_format183e6a0);
    }
    return true;
}
