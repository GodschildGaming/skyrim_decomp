// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names via the shared AutoMemContext header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35da90 GameFunctions::PlayMagicShaderVisuals
// Adapted bodies: none; AutoMemContext comes from the shared header, which carries its own credit
#include "GameFunctions_35da90.h"

// Reads an effect shader and a duration and plays that shader for that time on the calling reference, or on the player
// when there is none, when the game manager accepts the reference's cell and the reference has its 3D. The shader is
// applied under the shader allocation context. Returns false when parsing fails, otherwise true.
bool GameFunctions::PlayMagicShaderVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    TESEffectShader* shader = nullptr;
    float            duration = -1.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &shader, &duration)) {
        return false;
    }
    TESObjectREFR* const target = !a_thisObj ? g_player3230778 : a_thisObj;
    if (g_tes32303b8->Function1a2200(target->parentCell, false) && target->Get3D2()) {
        AutoMemContext context(kShaderMemoryContext);
        target->ApplyEffectShader(shader, duration, nullptr, false, false, nullptr, false);
    }
    return true;
}
