// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESModel, TESTexture, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESDescription, BGSKeywordForm, TESAmmo: EXE_RTTI; class names and base offsets as the image's type descriptors give them; some bases of the components are left out, and their storage and members are then declared on the class here
// TESForm::unk08, TESFullName::unk08, TESModel::unk08, TESTexture::unk08, BGSMessageIcon::unk08, TESValueForm::unk08, TESWeightForm::unk08, BGSDestructibleObjectForm::unk08, BGSPickupPutdownSounds::unk08, TESDescription::unk08, BGSKeywordForm::unk08, TESBoundObject::unk20, TESModelTextureSwap::unk28, TESAmmo::unk110, TESAmmo::unk120: GUESS(low); offsets from the image, purposes unknown
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}
};

class TESFullName : public BaseFormComponent
{
public:
    // The name member releases itself.
    virtual ~TESFullName() {}

    BSFixedString unk08;  // 08
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    std::uint8_t unk28[0x10];  // 28
};

class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

class TESIcon : public TESTexture
{
};

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // callee at 0x1d91a0

    std::uint8_t unk08[0x10];  // 08
};

class TESValueForm
{
public:
    virtual ~TESValueForm();  // callee at 0x1f34a0

    std::uint8_t unk08[0x8];  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // callee at 0x1f3720

    std::uint8_t unk08[0x8];  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // callee at 0x1db6d0

    std::uint8_t unk08[0x10];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    // Nothing to release besides the base.
    virtual ~TESDescription() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class TESAmmo :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public BGSMessageIcon,
    public TESValueForm,
    public TESWeightForm,
    public BGSDestructibleObjectForm,
    public BGSPickupPutdownSounds,
    public TESDescription,
    public BGSKeywordForm
{
public:
    virtual ~TESAmmo();  // compared: 0x268940

    std::uint8_t unk110[0x10];  // 110
    BSFixedString unk120;       // 120
};
static_assert(offsetof(TESAmmo, unk120) == 0x120, "TESAmmo::unk120 offset");
static_assert(sizeof(TESAmmo) == 0x128, "the size its deleting destructor at 0x269470 passes to the delete");
