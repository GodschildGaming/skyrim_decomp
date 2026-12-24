// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3767a0 ConsoleFunctions::SetTintParam
// Adapted bodies: none
#include "ConsoleFunctions_3767a0.h"

// Reads red, green, blue and amount and stores them in the tint settings of the image space data the global hands
// back. When the values cannot be read, prints the usage message to the console and returns false; else true.
bool ConsoleFunctions::SetTintParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    float newRed = 0.0f;
    float newGreen = 0.0f;
    float newBlue = 0.0f;
    float newAmount = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &newRed, &newGreen, &newBlue, &newAmount)) {
        g_31dfb70->Function90f1b0(g_format1841840);
        return false;
    }
    ImageSpaceBaseData* const data = g_global333d40a0->Function14eeb20();
    data->tint.color.red = newRed;
    data->tint.color.green = newGreen;
    data->tint.color.blue = newBlue;
    data->tint.amount = newAmount;
    return true;
}
