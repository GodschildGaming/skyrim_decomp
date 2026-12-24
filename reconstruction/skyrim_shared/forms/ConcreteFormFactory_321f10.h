// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSMaterialType: EXE_RTTI; the product named by the factory's type descriptor
// parentType, materialName, materialID, materialColor, buoyancy, BGSMaterialType::flags, havokImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ID is kept as a plain integer
// BGSMaterialType::BGSMaterialType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3220d0 BGSMaterialType::ctor
// NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// defaultMaterialColor: GUESS(low); the white colour at 0x20cee50 that new materials copy
// BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSImpactDataSet;

class NiColor
{
public:
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

extern NiColor defaultMaterialColor;  // external: 0x20cee50

class BGSMaterialType : public TESForm
{
public:
    // Starts without a parent, name, ID, flags or impact data, with the default colour and a buoyancy of one, and
    // records the form type.
    BGSMaterialType() :
        parentType(nullptr),
        materialID(0),
        materialColor(defaultMaterialColor),
        buoyancy(1.0f),
        flags(0),
        havokImpactDataSet(nullptr)
    {
        formType = FormType::MaterialType;
    }
    ~BGSMaterialType() override;  // 00

    BGSMaterialType* parentType;           // 20
    BSFixedString materialName;            // 28
    std::uint32_t materialID;              // 30
    NiColor materialColor;                 // 34
    float buoyancy;                        // 40
    std::uint32_t flags;                   // 44
    BGSImpactDataSet* havokImpactDataSet;  // 48
};
static_assert(offsetof(BGSMaterialType, parentType) == 0x20, "BGSMaterialType::parentType offset");
static_assert(offsetof(BGSMaterialType, materialName) == 0x28, "BGSMaterialType::materialName offset");
static_assert(offsetof(BGSMaterialType, materialID) == 0x30, "BGSMaterialType::materialID offset");
static_assert(offsetof(BGSMaterialType, materialColor) == 0x34, "BGSMaterialType::materialColor offset");
static_assert(offsetof(BGSMaterialType, buoyancy) == 0x40, "BGSMaterialType::buoyancy offset");
static_assert(offsetof(BGSMaterialType, flags) == 0x44, "BGSMaterialType::flags offset");
static_assert(offsetof(BGSMaterialType, havokImpactDataSet) == 0x48, "BGSMaterialType::havokImpactDataSet offset");
static_assert(sizeof(BGSMaterialType) == 0x50, "the allocation size the creator requests");
