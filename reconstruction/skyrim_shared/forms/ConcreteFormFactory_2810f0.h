// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; FO4 PDB hints through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing; the container constructor repeats the merged unit TESObjectCONT_281350 (0x281350).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESBoundAnimObject, TESContainer, TESFullName, TESModelTextureSwap, TESWeightForm, BGSDestructibleObjectForm, BGSOpenCloseForm, TESMagicCasterForm, TESMagicTargetForm, TESObjectCONT: STANDIN EXE_RTTI; class names and base offsets from the image
// ConcreteFormFactory, ConcreteFormFactory::CreateImpl, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFixedString, BSFixedString::_data, TESForm::formType, TESFullName::fullName, TESWeightForm::weight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCONT::TESObjectCONT: CRASHLOGGER_PDB(59818@2026.10.24)
// CONT_DATA, CONT_DATA::flags, TESObjectCONT::data, openSound, closeSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit 0x281350 calls the byte at 0xB9 targetFlags
// kContainerFormType, unk08, unk1B, unk20, a_size: GUESS(low)
// IFormFactory, MemoryManager: from skyrim_shared/forms/IFormFactory.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/IFormFactory.h"

class BSFixedString
{
public:
    BSFixedString();  // callee at 0x20d030

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00, callee at 0x146400
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundAnimObject : public TESForm
{
public:
    TESBoundAnimObject();  // callee at 0x2790a0
    ~TESBoundAnimObject() override;  // callee at 0x279110

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESContainer : public BaseFormComponent
{
public:
    TESContainer();  // callee at 0x1dffe0
    ~TESContainer() override;  // callee at 0x1e0000

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESFullName : public BaseFormComponent
{
public:
    // The name starts as the string class leaves it.
    TESFullName() {}
    ~TESFullName() override;  // callee at 0x14c680

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    TESModelTextureSwap();  // callee at 0x1ecce0
    ~TESModelTextureSwap() override;  // callee at 0x1ecd30

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();  // callee at 0x1f3700
    ~TESWeightForm() override;  // callee at 0x1f3720

    float weight;  // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();  // callee at 0x1d26d0
    ~BGSDestructibleObjectForm() override;

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class TESMagicCasterForm
{
};

class TESMagicTargetForm
{
};

struct CONT_DATA
{
    std::uint8_t flags;  // 00
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

// The form type of a container.
constexpr std::uint8_t kContainerFormType = 0x1C;

class TESObjectCONT
    : public TESBoundAnimObject
    , public TESContainer
    , public TESFullName
    , public TESModelTextureSwap
    , public TESWeightForm
    , public BGSDestructibleObjectForm
    , public BGSOpenCloseForm
    , public TESMagicCasterForm
    , public TESMagicTargetForm
{
public:
    // Marks the form as a container and starts without sounds; the separate copy is at 0x281350.
    TESObjectCONT()
    {
        formType = kContainerFormType;
        data.flags = 0;
        openSound = nullptr;
        closeSound = nullptr;
    }
    ~TESObjectCONT() override;

    // Takes the form's memory from the memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CONT_DATA data;    // B9
    void* openSound;   // C0
    void* closeSound;  // C8
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT::openSound offset");
static_assert(offsetof(TESObjectCONT, closeSound) == 0xC8, "TESObjectCONT::closeSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");

template <class T, unsigned char FormType>
class ConcreteFormFactory : public IFormFactory
{
public:
    // Creates a new form of the factory's type.
    TESForm* CreateImpl() override { return new T(); }  // compared: 0x2810f0
};
