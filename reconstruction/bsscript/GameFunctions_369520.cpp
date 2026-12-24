// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x369520 GameFunctions::StopReferenceEffect
// Adapted bodies: none
#include "GameFunctions_369520.h"

// Reads a reference effect and stops its art object and its shader on the calling reference, or on the player when
// there is none, each only when the effect has it. In console mode it then prints a message with the effect's editor
// ID and the reference name, or another message with only the editor ID when the reference has no name. Returns false
// when parsing fails, otherwise true.
bool GameFunctions::StopReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    BGSReferenceEffect* effect = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &effect)) {
        return false;
    }
    TESObjectREFR* const   target = !a_thisObj ? g_player3230778 : a_thisObj;
    BGSArtObject* const    art = effect->data.artObject;
    TESEffectShader* const shader = effect->data.effectShader;
    if (art) {
        g_processLists219e570->Function785420(target, art);
    }
    if (shader) {
        g_processLists219e570->Function785310(target, shader);
    }
    if (Script_tls_0x600) {
        if (target->GetReferenceName()) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e728, effect->GetFormEditorID(), target->GetReferenceName());
        } else {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e758, effect->GetFormEditorID());
        }
    }
    return true;
}
