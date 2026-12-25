// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; fo4-private through the merged unit of 0x145af0).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlchemyItem, MagicItem, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESWeightForm, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds: EXE_RTTI
// MagicItem::ctor, TESIcon::ctor, TESWeightForm::ctor, BGSEquipType::ctor, BGSPickupPutdownSounds::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// costOverride, flags, addictionItem, addictionChance, consumptionSound, data, messageIcon, formType, fullName, textureName, weight, equipSlot, pickupSound, putdownSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeData: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:20
// AlchemyItem_1457e0, MagicItem_1457e0, BoundObject_1457e0, FullName_1457e0, KeywordForm_1457e0, TESModelTextureSwap_1457e0, TESIcon_1457e0, BGSMessageIcon_1457e0, TESWeightForm_1457e0, BGSEquipType_1457e0, BGSDestructibleObjectForm_1457e0, BGSPickupPutdownSounds_1457e0, AlchemyItemData_1457e0: GUESS(low)
// InitializeData_1500b0, kAlchemyItem, unk08, unk14, unk1B, unk58: GUESS(low)
// Adapted bodies: InitializeData in the header, from the merged AlchemyItem::InitializeData of 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

class FullName_1457e0
{
public:
    virtual ~FullName_1457e0();

    void* fullName;  // 08
};

class KeywordForm_1457e0
{
public:
    virtual ~KeywordForm_1457e0();

    std::uint8_t unk08[0x10];  // 08
};

class BoundObject_1457e0
{
public:
    virtual ~BoundObject_1457e0();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(BoundObject_1457e0) == 0x30, "TESBoundObject size");

class MagicItem_1457e0 : public BoundObject_1457e0, public FullName_1457e0, public KeywordForm_1457e0
{
public:
    MagicItem_1457e0();  // callee at 0x14fff0, declared only
    ~MagicItem_1457e0() override;

    void InitializeData_1500b0();  // callee at 0x1500b0, declared only

    std::uint8_t unk58[0x38];  // 58
};
static_assert(sizeof(MagicItem_1457e0) == 0x90, "MagicItem size");

class TESModelTextureSwap_1457e0
{
public:
    TESModelTextureSwap_1457e0();  // callee at 0x1ecce0, declared only
    virtual ~TESModelTextureSwap_1457e0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap_1457e0) == 0x38, "TESModelTextureSwap size");

class TESIcon_1457e0
{
public:
    TESIcon_1457e0();  // callee at 0x1e85b0, declared only
    virtual ~TESIcon_1457e0();

    void* textureName;  // 08
};
static_assert(sizeof(TESIcon_1457e0) == 0x10, "TESIcon size");

class BGSMessageIcon_1457e0
{
public:
    BGSMessageIcon_1457e0();  // callee at 0x1d9150, declared only
    virtual ~BGSMessageIcon_1457e0();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSMessageIcon_1457e0) == 0x18, "BGSMessageIcon size");

class TESWeightForm_1457e0
{
public:
    TESWeightForm_1457e0();  // callee at 0x1f3700, declared only
    virtual ~TESWeightForm_1457e0();

    float weight;  // 08
};
static_assert(sizeof(TESWeightForm_1457e0) == 0x10, "TESWeightForm size");

class BGSEquipType_1457e0
{
public:
    BGSEquipType_1457e0();  // callee at 0x1d7200, declared only
    virtual ~BGSEquipType_1457e0();

    void* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType_1457e0) == 0x10, "BGSEquipType size");

class BGSDestructibleObjectForm_1457e0
{
public:
    BGSDestructibleObjectForm_1457e0();  // callee at 0x1d26d0, declared only
    virtual ~BGSDestructibleObjectForm_1457e0();

    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm_1457e0) == 0x10, "BGSDestructibleObjectForm size");

class BGSPickupPutdownSounds_1457e0
{
public:
    BGSPickupPutdownSounds_1457e0();  // callee at 0x1db6b0, declared only
    virtual ~BGSPickupPutdownSounds_1457e0();

    void* pickupSound;   // 08
    void* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds_1457e0) == 0x18, "BGSPickupPutdownSounds size");

struct AlchemyItemData_1457e0
{
    AlchemyItemData_1457e0()
        : costOverride(-1)
        , flags(0)
        , addictionItem(nullptr)
        , addictionChance(0.0f)
        , consumptionSound(nullptr)
    {
    }

    std::int32_t  costOverride;      // 00
    std::uint32_t flags;             // 04
    void*         addictionItem;     // 08
    float         addictionChance;   // 10
    std::uint32_t unk14;             // 14
    void*         consumptionSound;  // 18
};
static_assert(sizeof(AlchemyItemData_1457e0) == 0x20, "AlchemyItemData size");

// A view of AlchemyItem: the merged views do not declare the constructors of its bases.
class AlchemyItem_1457e0 :
    public MagicItem_1457e0,
    public TESModelTextureSwap_1457e0,
    public TESIcon_1457e0,
    public BGSMessageIcon_1457e0,
    public TESWeightForm_1457e0,
    public BGSEquipType_1457e0,
    public BGSDestructibleObjectForm_1457e0,
    public BGSPickupPutdownSounds_1457e0
{
public:
    AlchemyItem_1457e0();  // compared: 0x1457e0
    ~AlchemyItem_1457e0() override;

    // The same steps as the merged AlchemyItem::InitializeData (0x145af0).
    void InitializeData()
    {
        data.costOverride = -1;
        data.flags = 0;
        data.addictionItem = nullptr;
        data.addictionChance = 0.0f;
        data.consumptionSound = nullptr;
        InitializeData_1500b0();
    }

    AlchemyItemData_1457e0 data;         // 138
    TESIcon_1457e0         messageIcon;  // 158
};
static_assert(offsetof(AlchemyItem_1457e0, data) == 0x138, "data offset");
static_assert(offsetof(AlchemyItem_1457e0, messageIcon) == 0x158, "messageIcon offset");
static_assert(sizeof(AlchemyItem_1457e0) == 0x168, "AlchemyItem size");
