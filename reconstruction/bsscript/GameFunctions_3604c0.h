// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveNote: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESBoundObject, TESModel, TESFullName, BGSNote: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSNote derives from TESBoundObject, TESModel at 0x30 and TESFullName at 0x58 (RE/B/BGSNote.h); only the members the compared code uses are declared
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x04 and 0x05 (RE/T/TESFullName.h)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// PlayerCharacter::Function7575a0, a_note: GUESS(low); presumably removes the note from the player, a guess from the command name
// g_player3230778: GUESS(low); the player, typed as most merged units declare it
// g_format183e980: GUESS(low); the format the note is printed with
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm::unk08, TESBoundObject::unk20, TESModel::unk08, TESFullName::Slot01 to TESFullName::Slot03, TESFullName::unk08, note, log: GUESS(low)
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModel
{
public:
    virtual ~TESModel();  // 00

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSNote : public TESBoundObject, public TESModel, public TESFullName
{
};

class PlayerCharacter
{
public:
    void Function7575a0(BGSNote* a_note);  // compared callee: 0x7575a0
};

extern PlayerCharacter*        g_player3230778;
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern const char              g_format183e980[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool RemoveNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);
};
