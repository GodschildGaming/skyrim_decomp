// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::HasParentRelationship: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESBoundObject, TESNPC, TESObjectREFR, Actor, OBJ_REFR, BGSAssociationType, BGSRelationship: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, data at 0x40, npc1 at 0x20, npc2 at 0x28, assocType at 0x30 (RE/T/TESForm.h, RE/T/TESObjectREFR.h, RE/B/BGSRelationship.h)
// BGSRelationship::GetRelationship, a_npc1, a_npc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as the merged unit skyrim_shared/actors/TESNPC.h declares it
// BGSRelationship::Function3a4b80: GUESS(low); presumably tests the family flag of the relationship's association type; the merged unit leaves/StateQueries.h holds the same address under a placeholder owner
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged unit skyrim_shared/refs/TESObjectREFR.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format1838de8, g_format1838e00, g_format1838e18: GUESS(low); the messages for a parent, a child and no relationship
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::unk48, BGSRelationship::unk38, a_thisObj, a_param1, a_result, actor, actorBase, other, relationship: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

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

class TESBoundObject : public TESForm
{
};

class TESNPC : public TESBoundObject
{
};

class BGSAssociationType : public TESForm
{
};

class BGSRelationship : public TESForm
{
public:
    static BGSRelationship* GetRelationship(TESNPC* a_npc1, TESNPC* a_npc2);  // compared callee: 0x3a5290

    bool Function3a4b80() const;  // compared callee: 0x3a4b80

    TESNPC*             npc1;       // 20
    TESNPC*             npc2;       // 28
    BGSAssociationType* assocType;  // 30
    std::uint8_t        unk38[0x8];  // 38
};
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship::npc1 offset");
static_assert(offsetof(BGSRelationship, npc2) == 0x28, "BGSRelationship::npc2 offset");
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "BGSRelationship::assocType offset");
static_assert(sizeof(BGSRelationship) == 0x40, "BGSRelationship size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
    std::uint8_t unk48[0x58];  // 48
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char   g_format1838de8[];
extern const char   g_format1838e00[];
extern const char   g_format1838e18[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool HasParentRelationship(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
