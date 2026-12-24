// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35de50 GameFunctions::StopMagicEffectVisuals
// Adapted bodies: none
#include "GameFunctions_35de50.h"

// Reads a magic effect and a time value (read but not used) and stops that effect's hit art and hit shader on the
// calling reference, or on the player when there is none. The art and shader come from the effect's hit visuals when
// it has them, otherwise from the effect itself, and each is stopped only when present. In console mode it then prints
// a message with the reference name, or another message when the reference has no name. Returns false when parsing
// fails, otherwise true.
bool GameFunctions::StopMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    float          fadeTime = -1.0F;
    EffectSetting* effect = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &effect, &fadeTime)) {
        return false;
    }
    TESObjectREFR* const   target = !a_thisObj ? g_player3230778 : a_thisObj;
    BGSArtObject* const    art = effect->data.hitVisuals ? effect->data.hitVisuals->data.artObject : effect->data.hitEffectArt;
    TESEffectShader* const shader = effect->data.hitVisuals ? effect->data.hitVisuals->data.effectShader : effect->data.effectShader;
    if (art) {
        g_processLists219e570->Function785420(target, art);
    }
    if (shader) {
        g_processLists219e570->Function785310(target, shader);
    }
    if (Script_tls_0x600) {
        if (target->GetReferenceName()) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e6d0, target->GetReferenceName());
        } else {
            g_31dfb70->Function90f1b0(g_format183e6f8);
        }
    }
    return true;
}
