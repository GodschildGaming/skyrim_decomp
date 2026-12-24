// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x372630 ConsoleFunctions::ToggleDetectionStats
// Adapted bodies: none
#include "ConsoleFunctions_372630.h"

// Flips whether detection statistics are shown, then reads an optional reference (the player when none is given) and
// makes it the reference the statistics are shown for: a reference with a zero reference count gets the empty handle.
// In console mode the new state is printed. Returns false when the parameter cannot be read, else true.
bool ConsoleFunctions::ToggleDetectionStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                            TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                            ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    g_processLists219e570->showDetectionStats = !g_processLists219e570->showDetectionStats;
    TESObjectREFR* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    if (!target) {
        target = g_player3230778;
    }
    g_processLists219e570->statdetect = HandleOf(target);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1840628, g_processLists219e570->showDetectionStats ? g_string17f4100 : g_string17f40fc);
    }
    return true;
}
