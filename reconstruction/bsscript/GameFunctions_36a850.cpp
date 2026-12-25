// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with the two limits are the fast floating-point form.
// 0x36a850 GameFunctions::Sin
// CI hash: 0x36a850 ?Sin@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// 0x36a920 GameFunctions::Cos
// CI hash: 0x36a920 ?Cos@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "GameFunctions_36a850.h"

#include <cmath>

// Reads a value and a flag. With the flag clear the result is the sine of the value taken in degrees; with it set the
// result is the arc sine, in degrees, of the value limited to -1 to 1. Returns false only when the parameters cannot be
// read.
bool GameFunctions::Sin(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr)
{
    float         value = 0.0f;
    std::uint32_t inverse = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value, &inverse)) {
        return false;
    }
    // Held as a double, the type of the result it ends up in.
    double result;
    if (inverse) {
        LimitToUnit(value);
        result = std::asin(value) * kRadiansToDegrees;
    } else {
        result = std::sin(value * kDegreesToRadians);
    }
    a_result = result;
    return true;
}

// Reads a value and a flag. With the flag clear the result is the cosine of the value taken in degrees; with it set the
// result is the arc cosine, in degrees, of the value limited to -1 to 1. Returns false only when the parameters cannot be
// read.
bool GameFunctions::Cos(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr)
{
    float         value = 0.0f;
    std::uint32_t inverse = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value, &inverse)) {
        return false;
    }
    // Held as a double, the type of the result it ends up in.
    double result;
    if (inverse) {
        LimitToUnit(value);
        result = std::acos(value) * kRadiansToDegrees;
    } else {
        result = std::cos(value * kDegreesToRadians);
    }
    a_result = result;
    return true;
}
