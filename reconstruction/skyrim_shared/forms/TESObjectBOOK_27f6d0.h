// Source exposure: mixed (community headers; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectBOOK, BaseFormComponent, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm: EXE_RTTI
// inventoryModel, itemCardDescription, TESObjectSTAT: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data, fullName, bookData, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectSTAT;

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

class TESBoundObject : public BaseFormComponent
{
public:
    ~TESBoundObject() override;  // 00, callee at 0x276980, declared only

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}  // 00

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;  // 00, callee at 0x1ecd30, declared only

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESIcon : public BaseFormComponent
{
public:
    ~TESIcon() override;  // 00, callee at 0x1f2a20, declared only

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    ~TESValueForm() override;  // 00, callee at 0x1f34a0, declared only

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;  // 00, callee at 0x1f3720, declared only

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override {}  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;  // 00, callee at 0x1d26f0, declared only

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    ~BGSMessageIcon() override;  // 00, callee at 0x1d91a0, declared only

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    ~BGSPickupPutdownSounds() override;  // 00, callee at 0x1db6d0, declared only

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;  // 00, callee at 0x1d8600, declared only

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESObjectBOOK :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESValueForm,
    public TESWeightForm,
    public TESDescription,
    public BGSDestructibleObjectForm,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds,
    public BGSKeywordForm
{
public:
    ~TESObjectBOOK() override;  // 00, compared: 0x27f6d0

    std::uint8_t   bookData[0x10];       // 110
    TESObjectSTAT* inventoryModel;       // 120
    TESDescription itemCardDescription;  // 128
};
static_assert(offsetof(TESObjectBOOK, itemCardDescription) == 0x128, "TESObjectBOOK::itemCardDescription offset");
static_assert(sizeof(TESObjectBOOK) == 0x138, "TESObjectBOOK size");
