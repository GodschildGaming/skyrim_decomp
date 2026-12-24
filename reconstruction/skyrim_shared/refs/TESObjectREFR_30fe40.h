// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the owner CrashLogger gives this function
// TESObjectREFR::Function30fe40, a_ref, isKind: GUESS(low); CrashLogger calls it sub_1402B4E20, an old-build address that carries no name
// TESForm, TESBoundObject, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::Sound, FormType::Spell, FormType::Activator, FormType::Container, FormType::Door, FormType::Static, FormType::StaticCollection, FormType::Tree, FormType::Flora, FormType::Furniture, FormType::LeveledNPC, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/F/FormTypes.h, RE/T/TESObjectREFR.h
// TESForm::unk00, TESForm::unk1B, TESObjectREFR::unk20, OBJ_REFR::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Sound = 0x0F,
    Spell = 0x16,
    Activator = 0x18,
    Container = 0x1C,
    Door = 0x1D,
    Static = 0x22,
    StaticCollection = 0x23,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    LeveledNPC = 0x2C,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    static bool Function30fe40(TESObjectREFR* a_ref);

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
