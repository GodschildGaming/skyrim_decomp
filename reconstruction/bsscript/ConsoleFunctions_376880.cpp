// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376880 ConsoleFunctions::SetHDRParam
// Adapted bodies: none
#include "ConsoleFunctions_376880.h"

// Reads nine HDR values (all 0 by default) and stores them in the HDR settings of the image space data the global
// hands back. Returns false when the values cannot be read, else true.
bool ConsoleFunctions::SetHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    float newReceiveBloomThreshold = 0.0f;
    float newWhite = 0.0f;
    float newBloomThreshold = 0.0f;
    float newBloomScale = 0.0f;
    float newEyeAdaptSpeed = 0.0f;
    float newEyeAdaptStrength = 0.0f;
    float newBloomBlurRadius = 0.0f;
    float newSunlightScale = 0.0f;
    float newSkyScale = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &newEyeAdaptSpeed, &newEyeAdaptStrength, &newBloomBlurRadius, &newBloomThreshold,
                                 &newBloomScale, &newReceiveBloomThreshold, &newWhite, &newSunlightScale, &newSkyScale)) {
        return false;
    }
    ImageSpaceBaseData* const data = g_global333d40a0->Function14eeb20();
    data->hdr.receiveBloomThreshold = newReceiveBloomThreshold;
    data->hdr.white = newWhite;
    data->hdr.bloomThreshold = newBloomThreshold;
    data->hdr.bloomScale = newBloomScale;
    data->hdr.eyeAdaptSpeed = newEyeAdaptSpeed;
    data->hdr.bloomBlurRadius = newBloomBlurRadius;
    data->hdr.sunlightScale = newSunlightScale;
    data->hdr.skyScale = newSkyScale;
    data->hdr.eyeAdaptStrength = newEyeAdaptStrength;
    return true;
}
