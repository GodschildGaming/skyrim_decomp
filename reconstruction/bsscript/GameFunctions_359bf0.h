// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SelectPlayerSpell: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESBoundObject, TESFullName, MagicItem, SpellItem, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic classes for the run-time checked cast; MagicItem derives from TESBoundObject and TESFullName at 0x30 (RE/M/MagicItem.h); only the members the compared code uses are declared
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// ActorEquipManager: CRASHLOGGER_PDB(59818@2026.10.24); the owner the merged unit skyrim_shared/actors/ActorEquipManager_6dc5d0.h uses for the equip manager singleton
// ActorEquipManager::Function6dc560: GUESS(low); presumably equips the spell in the given hand; the merged unit skyrim_shared/actors/Actor_75d1d0.h calls the same address with an actor, a form and a slot number
// g_equipMgr31a42f8: GUESS(low); the equip manager singleton, named as the merged unit skyrim_shared/actors/Actor_75d1d0.h does
// g_player3230778: GUESS(low); the player reference, named and typed as most merged units do
// g_emptyText17f95a0: GUESS(low); an empty text, named as the merged unit skyrim_shared/world/TESObjectCELL_2c42d0.h does
// g_format183e378, g_text1b54478, g_text1b54480: GUESS(low); the console message and the names of the two hands
// TESForm::unk08, TESBoundObject::unk20, TESFullName::Slot01 to TESFullName::Slot03, form, hand, spell, spellName: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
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
};

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

class ActorEquipManager
{
public:
    void Function6dc560(Actor*, SpellItem*, std::uint32_t);  // compared callee: 0x6dc560
};

extern ActorEquipManager*         g_equipMgr31a42f8;
extern PlayerCharacter*           g_player3230778;
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_emptyText17f95a0[];
extern const char                g_format183e378[];
extern const char                g_text1b54478[];
extern const char                g_text1b54480[];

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
    static bool SelectPlayerSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};
