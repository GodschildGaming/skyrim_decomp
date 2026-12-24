// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35e010 GameFunctions::SetActorAlpha
// Adapted bodies: none
#include "GameFunctions_35e010.h"


// The largest alpha a reference can be given
constexpr float kMaxAlpha = 1.0f;

// Added to the alpha when it is to apply at once instead of fading.
constexpr float kInstantOffset = 2.0f;

// Reads an alpha and a fade flag and gives the calling reference (the player when there is none) that alpha, kept
// between zero and one (plus the instant offset when it should not fade), when it is an actor with a process.
// Succeeds unless the parameters cannot be read.
bool GameFunctions::SetActorAlpha(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    float         alpha = 0.0f;
    std::uint32_t fade = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &alpha, &fade)) {
        return false;
    }
    TESObjectREFR* reference = a_thisObj;
    if (!reference) {
        reference = g_player3230778;
    }
    if (reference->AsActor()) {
        Actor* const actor = static_cast<Actor*>(reference);
        if (actor->currentProcess) {
            const float low = alpha > 0.0f ? alpha : 0.0f;
            alpha = low < kMaxAlpha ? low : kMaxAlpha;
            if (!fade) {
                alpha += kInstantOffset;
            }
            actor->currentProcess->SetAlpha(alpha);
            actor->UpdateAlpha();
        }
    }
    return true;
}
