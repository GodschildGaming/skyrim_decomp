// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d0c10 GetIModFor_GetHit
// CI hash: 0x6d0c10 ?GetIModFor_GetHit@@YAPEAVTESImageSpaceModifier@@XZ
// Adapted bodies: none
#include "FreeFunction_6d0c10.h"

// The image space modifier shown when the player is hit, looked up on first use; null while the flag is clear.
TESImageSpaceModifier* GetIModFor_GetHit()
{
    if (!g_byte207b7e1) {
        return nullptr;
    }
    if (!g_imageSpaceModifier31a5818) {
        g_imageSpaceModifier31a5818 = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(kHitShaderFormID));
    }
    return g_imageSpaceModifier31a5818;
}
