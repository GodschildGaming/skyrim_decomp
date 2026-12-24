// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ModFactionRank: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast to Actor goes through the runtime type check; only the members the compared code uses are declared
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// Actor::ModFactionRank: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/Actor_69d680.h
// a_faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of Actor::AddToFaction (RE/A/Actor.h)
// g_player3230778: GUESS(low); the player, typed as most merged units declare it
// TESForm::unk08, faction, delta, actor: GUESS(low)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESFaction;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    void ModFactionRank(TESFaction* a_faction, std::int8_t, bool);  // compared callee: 0x69d680
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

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
    static bool ModFactionRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);
};
