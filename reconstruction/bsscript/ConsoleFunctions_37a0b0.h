// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetFormKnown: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the calls this command makes (RE/T/TESForm.h)
// TESForm::LookupByID, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared static on TESForm as in the merged unit skyrim/magic/CommandEffect_5c4b10.h
// TESForm::Function1e6150, a_markKnown: GUESS(low); a placeholder for the callee, which presumably sets or clears the known flag of the form (record flag bit 6, a guess); CrashLogger only gives it a placeholder name on TESForm, and the merged unit unmapped/support/Unit1e6150.h calls it SetFlagBit6 on a placeholder owner
// LookupByEditorID, editorID: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit skyrim_shared/actors/PlayerCharacter_746cb0.h gives the callee at 0x1e5a30; declared here returning a form, because this command only needs a form
// Obj2d6b20, Obj2d6b20::Format, a_buffer, a_format: from unmapped/support/Obj2d6b20.h, labelled there
// g_string1b58584: GUESS(low); the format the name is read back with as a number
// g_format1842560, g_format1842578: GUESS(low); the messages for a form whose state was set and for a form that was not found
// g_string1842548, g_string1842554: GUESS(low); the two state words printed for unknown and known
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// formName, knownValue, formNumber, form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj2d6b20.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// A form, reduced to the lookup and the known flag setter.
class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    // Presumably marks the form known or unknown (a guess).
    void Function1e6150(bool a_markKnown);  // compared callee: 0x1e6150
};

TESForm* LookupByEditorID(const char* editorID);  // compared callee: 0x1e5a30

extern ConsoleLog* g_31dfb70;
extern const char  g_string1b58584[];
extern const char  g_string1842548[];
extern const char  g_string1842554[];
extern const char  g_format1842560[];
extern const char  g_format1842578[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool SetFormKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
};
