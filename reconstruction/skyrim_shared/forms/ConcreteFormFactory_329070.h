// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSSoundCategory constructor body follows the merged unit for 0x329260; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSSoundCategory, flags, unk3C, parentCategory, unk48, attenuation, staticMult, defaultMenuValue, volumeMult, frequencyMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundCategory::BGSSoundCategory: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSSoundCategory::ctor
// BSISoundCategory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Matches, GetCategoryVolume, SetCategoryVolume, GetCategoryFrequency, SetCategoryFrequency, GetCategoryAttenuation, SetCategoryAttenuation, a_category, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles and textures are kept as bare pointers
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BSISoundCategory
{
public:
    // Empty: the interface owns nothing.
    virtual ~BSISoundCategory() {}                                            // 00
    virtual bool Matches(const BSISoundCategory* a_category) const = 0;       // 01
    virtual float GetCategoryVolume() const = 0;                              // 02
    virtual void SetCategoryVolume(float a_value) = 0;                        // 03
    virtual float GetCategoryFrequency() const = 0;                           // 04
    virtual void SetCategoryFrequency(float a_value) = 0;                     // 05
    virtual std::uint16_t GetCategoryAttenuation() const = 0;                 // 06
    virtual void SetCategoryAttenuation(std::uint16_t a_value) = 0;           // 07
};
static_assert(sizeof(BSISoundCategory) == 0x8, "BSISoundCategory size");

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    // Starts without a parent category, with volume and frequency at one and the two 16-bit menu values at their maximum.
    BGSSoundCategory() :
        flags(0),
        parentCategory(nullptr),
        unk48(0),
        attenuation(0),
        staticMult(0xFFFF),
        defaultMenuValue(0xFFFF),
        volumeMult(1.0f),
        frequencyMult(1.0f)
    {
        formType = FormType::SoundCategory;
    }
    ~BGSSoundCategory() override;                                      // 00
    bool Matches(const BSISoundCategory* a_category) const override;  // 01
    float GetCategoryVolume() const override;                         // 02
    void SetCategoryVolume(float a_value) override;                   // 03
    float GetCategoryFrequency() const override;                      // 04
    void SetCategoryFrequency(float a_value) override;                // 05
    std::uint16_t GetCategoryAttenuation() const override;            // 06
    void SetCategoryAttenuation(std::uint16_t a_value) override;      // 07

    std::uint32_t flags;               // 38
    std::uint32_t unk3C;               // 3C
    BGSSoundCategory* parentCategory;  // 40
    std::uint16_t unk48;               // 48
    std::uint16_t attenuation;         // 4A
    std::uint16_t staticMult;          // 4C
    std::uint16_t defaultMenuValue;    // 4E
    float volumeMult;                  // 50
    float frequencyMult;               // 54
};
static_assert(offsetof(BGSSoundCategory, flags) == 0x38, "BGSSoundCategory::flags offset");
static_assert(offsetof(BGSSoundCategory, parentCategory) == 0x40, "BGSSoundCategory::parentCategory offset");
static_assert(offsetof(BGSSoundCategory, unk48) == 0x48, "BGSSoundCategory::unk48 offset");
static_assert(offsetof(BGSSoundCategory, staticMult) == 0x4C, "BGSSoundCategory::staticMult offset");
static_assert(offsetof(BGSSoundCategory, volumeMult) == 0x50, "BGSSoundCategory::volumeMult offset");
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
