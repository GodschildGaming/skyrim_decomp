// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveSpell: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESBoundObject, TESFullName, MagicItem, SpellItem, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic classes for the run-time checked cast; MagicItem derives from TESBoundObject and TESFullName at 0x30 (RE/M/MagicItem.h); only the members the compared code uses are declared
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// Actor::RemoveSpell, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in RE/A/Actor.h, returning whether the spell was removed; tied to this address by the command and its two messages, as the merged unit bsscript/Actor_9ff9b0.h does for AddSpell, not by an address table
// g_format183e048, g_format183e068: GUESS(low); the console messages for a removed spell and for a spell the actor does not have
// TESForm::unk08, TESBoundObject::unk20, TESFullName::Slot01 to TESFullName::Slot03, spell, subject, log: GUESS(low)
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console log pointer)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged header skyrim_shared/refs/TESObjectREFR.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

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

class TESFullName
{
public:
    virtual ~TESFullName();                           // 00
    virtual void          Slot01();                   // 01
    virtual void          Slot02();                   // 02
    virtual void          Slot03();                   // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

class MagicItem : public TESBoundObject, public TESFullName
{
};

class SpellItem : public MagicItem
{
};

class TESObjectREFR : public TESForm
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30
};

class Actor : public TESObjectREFR
{
public:
    bool RemoveSpell(SpellItem* a_spell);  // compared callee: 0x6d3f70
};

extern ConsoleLog* g_31dfb70;
extern const char  g_format183e048[];
extern const char  g_format183e068[];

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
    static bool RemoveSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);
};
