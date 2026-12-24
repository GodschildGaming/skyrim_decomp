// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x370040 ConsoleFunctions::SetFog
// Adapted bodies: none
#include "ConsoleFunctions_370040.h"

// Reads a near and a far fog distance as whole numbers. When the sky's atmosphere has a fog property, records in the
// atmosphere whether both distances are zero (the fog distance must then be refreshed) and stores both distances in
// the fog property. Returns false when the values cannot be read, else true.
bool ConsoleFunctions::SetFog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t fogNear = 0;
    std::int32_t fogFar = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &fogNear, &fogFar)) {
        return false;
    }
    BSFogProperty* const fog = g_tes32303b8->sky->atmosphere->Function40b710();
    if (fog) {
        g_tes32303b8->sky->atmosphere->updateFogDistance = fogNear == 0 && fogFar == 0;
        // Both distances are converted before either is stored.
        const float newNear = static_cast<float>(fogNear);
        const float newFar = static_cast<float>(fogFar);
        fog->nearDistance = newNear;
        fog->farDistance = newFar;
    }
    return true;
}
