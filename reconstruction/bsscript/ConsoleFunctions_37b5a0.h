// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling and the merged unit ConsoleFunctions_379870.h; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_e_f4.cpp:6
// ConsoleFunctions: GUESS(low); a static container for console command handlers, as in the merged units of this folder
// StartPapyrusScriptProfile, StopPapyrusScriptProfile: GUESS(low); the names of the two commands in the game's console command table
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameVM37b5a0, GetProfiler: CRASHLOGGER_PDB(59818@2026.10.24); the class is named after GameVM there
// ScriptProfiler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kScriptNameLength, StartScript, StopScript, g_gameVM, g_consoleLog, g_text1842628, a_result, a_scriptName: GUESS(low) STANDIN
// BSFixedStringCI, ConsoleLog, Function90f1b0: declared in the included headers
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_549640.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

// Records how long the functions of the scripts it watches run.
class ScriptProfiler
{
public:
    void StartScript(const BSFixedStringCI& a_scriptName);  // callee at 0x9c37c0
    void StopScript(const BSFixedStringCI& a_scriptName);   // callee at 0x9c39a0
};

// The script virtual machine, reduced to its profiler.
class GameVM37b5a0
{
public:
    // Null while profiling is switched off.
    ScriptProfiler* GetProfiler();  // callee at 0x9e21c0
};

extern GameVM37b5a0* g_gameVM;         // data at 0x21a36e0
extern ConsoleLog*   g_consoleLog;     // data at 0x31dfb70
extern const char    g_text1842628[];  // data at 0x1842628

class ConsoleFunctions
{
public:
    static bool StartPapyrusScriptProfile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                          double& a_result, std::uint32_t& a_opcodeOffsetPtr);
    static bool StopPapyrusScriptProfile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                         double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
