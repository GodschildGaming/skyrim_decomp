// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ffe90 TESObjectREFR_2ffe90::SetRadius
// CI hash: 0x2ffe90 ?SetRadius@TESObjectREFR_2ffe90@@QEAAXM@Z
// The recipe turns fast floating point on, as that of the callee at 0x16c1f0 does.
// Adapted bodies: none
#include "TESObjectREFR_2ffe90.h"

// Stores the radius as extra data, a light's as the difference from its base, and caches what was stored.
void TESObjectREFR_2ffe90::SetRadius(float a_radius)
{
    float stored = 0.0f;
    if (HasFormFlag(kRadiusFlagBit)) {
        stored = a_radius;
    }
    switch (baseObject->formType) {
    case kLightFormType: {
        const float baseRadius = static_cast<float>(static_cast<const TESObjectLIGH_2ffe90*>(baseObject)->radius);
        const float difference = a_radius - baseRadius;
        if (!NearlyEqual(baseRadius, a_radius)) {
            stored = difference;
        }
        break;
    }
    case kStaticFormType:
        if (baseObject == g_static31df280) {
            stored = a_radius;
            if (NearlyEqual(static_cast<float>(g_defaultRadius20a8588), a_radius)) {
                stored = 0.0f;
            }
        }
        break;
    }
    extraList.SetRadius(stored);
    if (loadedData) {
        loadedData->cachedRadius = stored;
    }
}
