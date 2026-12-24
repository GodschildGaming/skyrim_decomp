// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetRace: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject, TESNPC, TESNPC::race, TESRace, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), data at 0x40 with the base object first in it (RE/T/TESObjectREFR.h), race at 0x158 (RE/T/TESNPC.h); only the members the compared code uses are declared
// TESForm::unk00, TESNPC::unk1B, TESObjectREFR::unk1B: GUESS(low); members this command does not read
// Actor::DoReset3D: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_741980.h
// a_updateWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of Actor::DoReset3D (RE/A/Actor.h)
// Actor::Function6ad970, a_newRace, a_extra: GUESS(low); owner, name and parameter types as in the merged unit skyrim_shared/actors/Actor_a028e0.h; presumably switches the actor to the race
// TESObjectREFR::AsActor, kFormTypeActor, kFormTypeRace: GUESS(low); the actor check and the two form type values this command tests
// LookupByEditorID, editorID: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit skyrim_shared/actors/PlayerCharacter_746cb0.h gives the callee at 0x1e5a30; declared here returning a form, because this command checks the form type itself
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// g_actor31df300: GUESS(low); declared as most merged units do; presumably the player actor
// g_string184258c: GUESS(low); the suffix appended to the name before the second lookup
// g_format1842598, g_format18425c8, g_format18425f0: GUESS(low); the messages for a form that is not a race, a name with no form, and a missing actor
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// raceName, target, actor, oldRace, base, form, newRace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

constexpr std::uint8_t kFormTypeRace = 0x0E;
constexpr std::uint8_t kFormTypeActor = 0x3E;

// The form base, reduced to its type.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// A bound object base.
class TESBoundObject : public TESForm
{
};

// A race form.
class TESRace : public TESForm
{
};

// An actor base, reduced to its race.
class TESNPC : public TESBoundObject
{
public:
    std::uint8_t unk1B[0x13D];  // 01B
    TESRace*     race;          // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

// The placement data of a reference, reduced to its base object.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};
static_assert(offsetof(OBJ_REFR, objectReference) == 0x0, "OBJ_REFR::objectReference offset");

class Actor;

// A reference, reduced to its placement data and the actor check.
class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor();

    std::uint8_t unk1B[0x25];  // 1B
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// An actor, reduced to the race switch and the 3D reset.
class Actor : public TESObjectREFR
{
public:
    void Function6ad970(TESRace* a_newRace, bool a_extra);  // compared callee: 0x6ad970
    void DoReset3D(bool a_updateWeight);                    // compared callee: 0x739a40
};

// The player.
class PlayerCharacter : public Actor
{
};

// Returns this reference as an actor when its form type is the actor type, else null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == kFormTypeActor ? static_cast<Actor*>(this) : nullptr;
}

TESForm* LookupByEditorID(const char* editorID);  // compared callee: 0x1e5a30

extern PlayerCharacter* g_player3230778;
extern Actor*           g_actor31df300;
extern ConsoleLog*      g_31dfb70;
extern const char       g_string184258c[];
extern const char       g_format1842598[];
extern const char       g_format18425c8[];
extern const char       g_format18425f0[];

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
    static bool SetRace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                        std::uint32_t& a_opcodeOffsetPtr);
};
