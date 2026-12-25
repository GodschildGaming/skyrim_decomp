// Source exposure: mixed (community headers; an F3 sibling that one helper resembles; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. TESForm, TESBoundObject and BGSSoundDescriptorForm are those of skyrim_shared/audio/BGSAcousticSpace_315bf0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the origin check after drafting; the body was not opened; TestBit comes from the merged 0x315bf0)
// BGSPreloadable: EXE_RTTI
// BGSHazard::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHazardData, limit, radius, lifetime, imageSpaceRadius, targetInterval, flags, spell, light, impactDataSet, sound: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, TESObjectLIGH, BGSImpactDataSet, TESFullName, TESModel, TESImageSpaceModifiableForm, BGSHazard: STANDIN EXE_RTTI
// ResolveImageSpaceModifier, unknown08, BGSHazard::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/BGSAcousticSpace_315bf0.h"

class MagicItem : public TESForm
{
};

class TESObjectLIGH : public TESForm
{
};

class BGSImpactDataSet : public TESForm
{
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel
{
public:
    virtual ~TESModel();  // 00

    std::uint8_t unknown08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();  // 00
};
static_assert(sizeof(BGSPreloadable) == 0x08, "BGSPreloadable size");

class TESImageSpaceModifiableForm
{
public:
    virtual ~TESImageSpaceModifiableForm();  // 00

    // Turns the stored form ID of the image space modifier into the form.
    void ResolveImageSpaceModifier(TESForm* a_owner);  // callee at 0x1e8670, declared only

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

// What a hazard does. The four references hold form IDs until the form is initialized.
struct BGSHazardData
{
    std::uint32_t           limit;             // 00
    float                   radius;            // 04
    float                   lifetime;          // 08
    float                   imageSpaceRadius;  // 0C
    float                   targetInterval;    // 10
    std::uint32_t           flags;             // 14
    MagicItem*              spell;             // 18
    TESObjectLIGH*          light;             // 20
    BGSImpactDataSet*       impactDataSet;     // 28
    BGSSoundDescriptorForm* sound;             // 30
};
static_assert(sizeof(BGSHazardData) == 0x38, "BGSHazardData size");

class BGSHazard :
    public TESBoundObject,
    public TESFullName,
    public TESModel,
    public BGSPreloadable,
    public TESImageSpaceModifiableForm
{
public:
    void InitItemImpl() override;  // 13, compared: 0x2622f0

    BGSHazardData data;  // 80
};
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard::data offset");
static_assert(sizeof(BGSHazard) == 0xB8, "BGSHazard size");
