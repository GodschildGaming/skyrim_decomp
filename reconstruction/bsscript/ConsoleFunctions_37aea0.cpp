// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37aea0 ConsoleFunctions::PrecomputedLOSGeneration
// Adapted bodies: none
#include "ConsoleFunctions_37aea0.h"

#include <cstring>

// The number of words the command reads
constexpr std::uint32_t kArgumentCount = 3;

// The size of each text buffer.
constexpr std::size_t kTextSize = 512;

// Reads up to three words and joins the non-empty ones with a separator (the joined text is not used further),
// makes sure the pointer at 0x31e0130 is set and prints the message. Succeeds unless the parameters cannot be read.
bool ConsoleFunctions::PrecomputedLOSGeneration(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char arguments[kArgumentCount][kTextSize] = {};
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, arguments[0], arguments[1],
                                 arguments[2])) {
        return false;
    }
    char joined[kTextSize] = {};
    for (std::uint32_t i = 0; i < kArgumentCount; ++i) {
        if (arguments[i][0]) {
            if (joined[0]) {
                strcat_s(joined, sizeof(joined), g_separator1b584c4);
            }
            strcat_s(joined, sizeof(joined), arguments[i]);
        }
    }
    if (!g_instance31e0130) {
        g_instance31e0130 = &g_object31e0150;
    }
    g_31dfb70->Function90f1b0(g_format1842140);
    return true;
}
