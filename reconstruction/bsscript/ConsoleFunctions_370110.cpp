// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x370110 ConsoleFunctions::SetClipDist
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "ConsoleFunctions_370110.h"

// The largest far clip distance the command sets, and the one a non-positive distance selects
constexpr float kMaxClipDistance = 163840.0f;

// Reads a far clip distance, falling back to the largest one when it is not positive and capping it there otherwise.
// When the world camera's far plane differs, moves it, updates the far-to-near ratio and records in the sky's
// atmosphere whether the fog distance must be refreshed. Succeeds unless the parameters cannot be read.
bool ConsoleFunctions::SetClipDist(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    float distance = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &distance)) {
        return false;
    }
    bool updateFog = false;
    if (!(distance > 0.0f)) {
        distance = kMaxClipDistance;
        updateFog = true;
    } else if (distance > kMaxClipDistance) {
        distance = kMaxClipDistance;
    }
    NiCamera* const camera = g_cameraOwner3230740->camera128;
    if (camera) {
        NiFrustum frustum = camera->viewFrustum;
        if (distance != frustum.fFar) {
            frustum.fFar = distance;
            camera->maxFarNearRatio = distance / frustum.fNear;
            camera->SetViewFrustum(frustum);
            g_tes32303b8->sky->atmosphere->updateFogDistance = updateFog;
        }
    }
    return true;
}
