// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PushActorAway: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, AIProcess, NiPoint3, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, data at 0x40, location at 0x14 of it, currentProcess at 0xF8 in this build (RE/T/TESForm.h, RE/T/TESObjectREFR.h, RE/A/Actor.h)
// AIProcess::KnockExplosion, a_location, a_magnitude: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim/papyrus/ObjectReference_a47fa0.h (callee at 0x7237c0)
// Actor::Function6af250: GUESS(low); declared on Actor as in the merged unit skyrim/papyrus/ObjectReference_a47fa0.h; the push is only made when it returns 0
// NiPoint3::NiPoint3, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); builds a point from its coordinates (RE/N/NiPoint3.h), as in the merged unit skyrim/papyrus/ObjectReference_a47fa0.h
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::unk08, TESForm::unk1B, OBJ_REFR::unk00, TESObjectREFR::unk20, Actor::unk60, a_subject, target, magnitude, actor, process, loc, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class NiPoint3
{
public:
    // Builds a point from its three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class AIProcess
{
public:
    void KnockExplosion(Actor* a_subject, const NiPoint3& a_location, float a_magnitude);  // compared callee: 0x7237c0
};

class Actor : public TESObjectREFR
{
public:
    std::int32_t Function6af250();  // compared callee: 0x6af250

    std::uint8_t unk60[0x98];     // 60
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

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
    static bool PushActorAway(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
