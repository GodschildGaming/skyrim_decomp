// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_e_f4.cpp:6
// 0x37b5a0 ConsoleFunctions::StartPapyrusScriptProfile
// CI hash: 0x37b5a0 ?StartPapyrusScriptProfile@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// 0x37b6a0 ConsoleFunctions::StopPapyrusScriptProfile
// CI hash: 0x37b6a0 ?StopPapyrusScriptProfile@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: both follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ConsoleFunctions_37b5a0.h"

namespace
{
// Room for the script name read from the command line.
constexpr std::uint32_t kScriptNameLength = 0x200;
}

// Console command: starts to profile the named script; prints a message when profiling is switched off.
bool ConsoleFunctions::StartPapyrusScriptProfile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                 TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                 Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char scriptName[kScriptNameLength] = {};
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                 scriptName)) {
        return false;
    }
    ScriptProfiler* profiler = g_gameVM->GetProfiler();
    if (profiler) {
        const BSFixedStringCI name(scriptName);
        profiler->StartScript(name);
    } else {
        g_consoleLog->Function90f1b0(g_text1842628);
    }
    return true;
}

// Console command: stops profiling the named script; prints the same message when profiling is switched off.
bool ConsoleFunctions::StopPapyrusScriptProfile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                std::uint32_t& a_opcodeOffsetPtr)
{
    char scriptName[kScriptNameLength] = {};
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                 scriptName)) {
        return false;
    }
    ScriptProfiler* profiler = g_gameVM->GetProfiler();
    if (profiler) {
        const BSFixedStringCI name(scriptName);
        profiler->StopScript(name);
    } else {
        g_consoleLog->Function90f1b0(g_text1842628);
    }
    return true;
}
