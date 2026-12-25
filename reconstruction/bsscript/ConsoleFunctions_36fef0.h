// Source exposure: mixed (community declarations; names from the 2013 linker map, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: STANDIN GUESS(low); a static container for console command handlers; the original owner is unverified
// GetSelectedRef, GetSelectedBase: GUESS(low); after the words the two commands print
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// SetFormResult345810, a_formID, a_result: GUESS(low); named as in the merged unit bsscript/GameFunctions_353590.h
// GetBaseForm2f0b40, a_ref: GUESS(low); the form the reference was made from
// g_format1840da0, g_format1840dc0, g_string17e3be0: GUESS(low); the messages of the two commands and the word printed when nothing is selected
// TESForm, TESForm::formID, TESForm::GetFormEditorID, TESObjectREFR: from bsscript/TESForm.h, labelled there
// Script, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"
#include "TESForm.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

extern const char g_format1840da0[];
extern const char g_format1840dc0[];
extern const char g_string17e3be0[];

// Stores a form ID into the command result.
void SetFormResult345810(const std::uint32_t& a_formID, double& a_result);  // callee at 0x345810, declared only

// The form the reference was made from.
TESForm* GetBaseForm2f0b40(TESObjectREFR* a_ref);  // callee at 0x2f0b40, declared only

class ConsoleFunctions
{
public:
    static bool GetSelectedRef(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x36fef0
    static bool GetSelectedBase(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x36ff80
};
