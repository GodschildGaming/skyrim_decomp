// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

// BaseFormComponent, TESForm, TESObjectREFR, TESNPC, BSFixedString, TESModel, TESModelTextureSwap, TESBipedModelForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, formFlags, formID, inGameFormFlags, formType, model, worldModels, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// FindReferenceModel1df810: GUESS(low); the name the merged TESForm_1eb3f0.h uses for this address
// BSFixedString::Functioneb1380: GUESS(low); the merged unit of 0xeb1380 keeps it on a stand-in owner
// kNPCFormType, unk00, unk08, unk10, unk1B, unk1C, unk34, rhs, a_queried, a_reference, biped, wearer, sex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                        // 00
    virtual void InitializeDataComponent();              // 01
    virtual void ClearDataComponent();                   // 02
    virtual void CopyComponent(BaseFormComponent* rhs);  // 03
};

class BSFixedString
{
public:
    std::uint32_t Functioneb1380();  // callee at 0xeb1380; the merged unit reads the length of the text

    const char* unk00;  // 00
};

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel();  // 04

    BSFixedString model;        // 08
    std::uint8_t  unk10[0x18];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// A form part with one world model per sex; the members after them are not declared here.
class TESBipedModelForm : public BaseFormComponent
{
public:
    TESModelTextureSwap worldModels[2];  // 08
};
static_assert(offsetof(TESBipedModelForm, worldModels) == 0x8, "TESBipedModelForm::worldModels offset");

class TESForm : public BaseFormComponent
{
public:
    // Form type id of a non-player character base form.
    static constexpr std::uint8_t kNPCFormType = 0x2B;

    void*         unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    TESForm* GetOwner();  // callee at 0x300440
};

class TESNPC : public TESForm
{
public:
    std::int32_t IsFemale();  // callee at 0x3afeb0
};

// The world model of a biped form for the sex of a reference, or null when the form has no biped models.
TESModel* FindReferenceModel1df810(TESForm* a_queried, TESObjectREFR* a_reference);
