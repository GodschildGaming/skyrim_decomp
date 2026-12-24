// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names via the shared AutoMemContext header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35dbc0 GameFunctions::PlayMagicEffectVisuals
// Adapted bodies: none; AutoMemContext comes from the shared header, which carries its own credit
#include "GameFunctions_35dbc0.h"

// Reads a magic effect and a duration and plays that effect's hit art and hit shader for that time on the calling
// reference, or on the player when there is none, when the game manager accepts the reference's cell and the reference
// has its 3D. The art and shader come from the effect's hit visuals when it has them, otherwise from the effect itself,
// and each is applied only when present, under the shader allocation context. Returns false when parsing fails,
// otherwise true.
bool GameFunctions::PlayMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    EffectSetting* effect = nullptr;
    float          duration = -1.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &effect, &duration)) {
        return false;
    }
    TESObjectREFR* const target = !a_thisObj ? g_player3230778 : a_thisObj;
    if (g_tes32303b8->Function1a2200(target->parentCell, false) && target->Get3D2()) {
        AutoMemContext         context(kShaderMemoryContext);
        BGSArtObject* const    art = effect->data.hitVisuals ? effect->data.hitVisuals->data.artObject : effect->data.hitEffectArt;
        TESEffectShader* const shader = effect->data.hitVisuals ? effect->data.hitVisuals->data.effectShader : effect->data.effectShader;
        if (art) {
            target->ApplyArtObject(art, duration, nullptr, false, false, nullptr, false);
        }
        if (shader) {
            target->ApplyEffectShader(shader, duration, nullptr, false, false, nullptr, false);
        }
    }
    return true;
}
