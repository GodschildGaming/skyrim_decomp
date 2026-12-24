// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x379f60 ConsoleFunctions::PlayTerrainEffect
// Adapted bodies: none
#include "ConsoleFunctions_379f60.h"

// Reads a model name. With a calling reference, creates a terrain effect and sets it up with the model and the
// reference: a set-up effect is handed to the process lists, otherwise it is deleted and a message is printed. Without
// a calling reference another message is printed. Returns whether the parameter could be read.
bool ConsoleFunctions::PlayTerrainEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                         TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                         ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char       modelName[0x200];
    const bool parsed = Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                                a_scriptObj, a_locals, modelName);
    if (parsed) {
        if (a_thisObj) {
            BSTerrainEffect* const effect = new BSTerrainEffect();
            if (effect->SetupTerrainEffect(modelName, a_thisObj->CreateRefHandle(), 0)) {
                g_processLists219e570->Function784ad0(effect);
            } else {
                delete effect;
                g_31dfb70->Function90f1b0(g_format1842360);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format18423b0);
        }
    }
    return parsed;
}
