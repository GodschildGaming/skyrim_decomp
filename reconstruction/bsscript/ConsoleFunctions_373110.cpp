// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x373110 ConsoleFunctions::SetGlobalRadialBlur
// Adapted bodies: none
#include "ConsoleFunctions_373110.h"

// Stops and forgets the radial blur instance this command started before, then reads five blur values. When they
// cannot be read, prints the usage message in console mode and returns false. Otherwise starts a new instance
// with the five values and the centre point (0.5, 0.5), keeps it, sets a flag on it when one was made, and returns true.
bool ConsoleFunctions::SetGlobalRadialBlur(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    if (g_instance31dff70) {
        g_instance31dff70->Function2a33f0();
        g_instance31dff70 = nullptr;
    }
    float strength;
    float rampUp;
    float start;
    float rampDown;
    float downStart;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &strength, &rampUp, &start, &rampDown, &downStart)) {
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1840900);
        }
        return false;
    }
    ImageSpaceModifierInstanceRB* const instance =
        ImageSpaceModifierInstanceRB::Function2a5020(strength, rampUp, start, rampDown, downStart, NiPoint2{0.5f, 0.5f}, 0.0f);
    g_instance31dff70 = instance;
    if (instance) {
        instance->flags |= kInstanceFlag;
    }
    return true;
}
