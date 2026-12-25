// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESClass::TESClass: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESClass::ctor
// TESDescription, fileOffset, descriptionText: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::TESDescription: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESDescription::ctor
// BGSLocalizedStringDL, id: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CLASS_DATA, unk00, teaches, maximumTrainingLevel, skillWeights, bleedoutDefault, voicePoints, attributeWeights: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the weights are kept as byte arrays in the community order
// unk23, unk74: GUESS(low); the community header treats both as padding
// Setting, name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::Data, f, i, u, s: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultBleedout20a13a0, g_defaultVoicePoints20a1298: GUESS(low); the two settings the defaults are read from, named after the members they fill
#pragma once

#include "BGSColorForm_31b4c0.h"

class Setting
{
public:
    union Data
    {
        float f;
        std::int32_t i;
        std::uint32_t u;
        char* s;
    };

    virtual ~Setting();  // 00

    Data data;   // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_defaultBleedout20a13a0;
extern Setting g_defaultVoicePoints20a1298;

struct BGSLocalizedStringDL
{
    std::uint32_t id;  // 0
};

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();                                       // callee at 0x1e1200
    ~TESDescription() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t fileOffset;              // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

struct CLASS_DATA
{
    std::uint32_t unk00;                // 00
    std::uint8_t teaches;               // 04
    std::uint8_t maximumTrainingLevel;  // 05
    std::uint8_t skillWeights[18];      // 06
    float bleedoutDefault;              // 18
    std::uint32_t voicePoints;          // 1C
    std::uint8_t attributeWeights[3];   // 20
    std::uint8_t unk23;                 // 23
};
static_assert(offsetof(CLASS_DATA, bleedoutDefault) == 0x18, "CLASS_DATA::bleedoutDefault offset");
static_assert(offsetof(CLASS_DATA, voicePoints) == 0x1C, "CLASS_DATA::voicePoints offset");
static_assert(sizeof(CLASS_DATA) == 0x24, "CLASS_DATA size");

class TESClass : public TESForm, public TESFullName, public TESDescription, public TESTexture
{
public:
    TESClass();  // compared: 0x3b2740
    ~TESClass() override;

    CLASS_DATA data;      // 50
    std::uint32_t unk74;  // 74
};
static_assert(offsetof(TESClass, data) == 0x50, "TESClass::data offset");
static_assert(sizeof(TESClass) == 0x78, "TESClass size");
