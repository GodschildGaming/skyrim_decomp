// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCONT, data, openSound, closeSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCONT::~TESObjectCONT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls 0x281450 TESObjectCONT::ctor, but the body destroys the bases in reverse order, so it is the destructor
// CONT_DATA, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundAnimObject, TESContainer, TESWeightForm, TESMagicCasterForm, TESMagicTargetForm, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// containerObjects, numContainerObjects, allowStolenItems, weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, HandleOpen, HandleClose, a_rhs, a_target, a_activator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot03: GUESS(low); a virtual slot whose name is unknown
// TESWeightForm::unk0C, unkBA, unkBC: GUESS(low); the community header treats these as padding
#pragma once

#include "BGSMovableStatic_263f70.h"

class TESObjectREFR;
struct ContainerObject;

class TESBoundAnimObject : public TESBoundObject
{
public:
    TESBoundAnimObject();
    ~TESBoundAnimObject() override;  // callee at 0x279110
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESContainer : public BaseFormComponent
{
public:
    TESContainer();
    ~TESContainer() override;                               // 00, callee at 0x1e0000
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    ContainerObject** containerObjects;  // 08
    std::uint32_t numContainerObjects;   // 10
    bool allowStolenItems;               // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();
    ~TESWeightForm() override;                              // 00, callee at 0x1f3720
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class TESMagicCasterForm
{
};

class TESMagicTargetForm
{
};

class BGSOpenCloseForm
{
public:
    // Empty: the interface owns nothing.
    virtual ~BGSOpenCloseForm() {}                                                  // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

struct CONT_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

class TESObjectCONT :
    public TESBoundAnimObject,
    public TESContainer,
    public TESFullName,
    public TESModelTextureSwap,
    public TESWeightForm,
    public TESMagicCasterForm,
    public TESMagicTargetForm,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm
{
public:
    ~TESObjectCONT() override;  // compared: 0x281450
    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;   // 01
    void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // 02

    CONT_DATA data;                      // B9
    std::uint16_t unkBA;                 // BA
    std::uint32_t unkBC;                 // BC
    BGSSoundDescriptorForm* openSound;   // C0
    BGSSoundDescriptorForm* closeSound;  // C8
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT::openSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
