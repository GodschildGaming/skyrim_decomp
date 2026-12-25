// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: from the pinned image listing; the TESFaction constructor follows the merged TESFaction_3b3890.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The two forms, their bases and the generic body of slot 1 that these two form factories use.
// ConcreteFormFactory: from ConcreteFormFactory.h, labelled there; MemoryManager and BSFixedString: from their bscore headers, labelled there
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot 1 name of IFormFactory. The body here is the generic one of the template
// FormTypeValue, a_size: GUESS(low)
// FormType, Faction, MaterialObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form types of these two factories
// BaseFormComponent, TESForm, TESFullName, TESModel, TESReactionForm, BSMaterialObject, BGSMaterialObject, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases and sizes follow the community headers, and slots after the last one declared are left out
// TESModelTextureSwap, BGSListForm, BGSOutfit, GROUP_REACTION, NiProperty, PackageLocation, TESCondition, TESNPC, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// TESForm::TESForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::Constructor
// TESModel::TESModel, TESReactionForm::TESReactionForm, BSMaterialObject::BSMaterialObject: GUESS(low); the first two are the callees at 0x1ea8e0 and 0x1ef940 that build them
// BGSMaterialObject::BGSMaterialObject, TESFaction::TESFaction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls them ctor, and the separate copies are at 0x320fc0 and 0x3b35d0
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, GetModel, SetModel, GetAsModelTextureSwap, EnsureLoaded, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, fullName, model, textures, addons, numTextures, numAddons, reactions, groupFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles and textures are kept as bare pointers
// AITimeStamp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp::AITimeStamp: GUESS(low)
// Unk20d030, Unk20d030::value: STANDIN GUESS(low); a pooled string that starts as the shared empty string, named after its constructor as in the merged unit for that address
// NiPoint3, NiColor, NiPointer, x, y, z, red, green, blue, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIRECTIONAL_DATA, falloffScale, falloffBias, noiseUVScale, materialUVScale, ProjectionDir, normalDampener, singlePassColor, singlePass, directionalData, properties: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags enumeration is a plain 32-bit word here
// FILE_DATA, buffer, bufferSize, fileData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the shared BSTArray.h has no constructors
// BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0xce0970 zeroes four bytes, taken as the element count
// BSSimpleList, BSSimpleList::Node, item, next, _listHead, T: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// FACTION_DATA, FACTION_CRIME_DATA, FACTION_CRIME_DATA_VALUES, FACTION_VENDOR_DATA, FACTION_VENDOR_DATA_VALUES, RANK_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, factionJailMarker, factionWaitMarker, factionStolenContainer, factionPlayerInventoryContainer, crimeGroup, jailOutfit, crimevalues, arrest, attackOnSight, murderCrimeGold, assaultCrimeGold, trespassCrimeGold, pickpocketCrimeGold, stealCrimeGoldMult, escapeCrimeGold, werewolfCrimeGold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vendorValues, startHour, endHour, locationRadius, buysStolen, notBuySell, buysNonStolen, vendorLocation, vendorConditions, vendorSellBuyList, merchantContainer, lastDayReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timeStamp, crimeGoldMap, crimeData, vendorData, rankData, majorCrime, minorCrime, resistArrestTimeStamp, pcEnemyFlagTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk04, unk0A, unk0B, unk0C, unk19, unk1A, unk1B, unk1C, unk24, unk34, unk44, unk5C: GUESS(low); the community headers treat most of them as padding
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"

class BGSListForm;
class BGSOutfit;
class NiProperty;
class PackageLocation;
class TESCondition;
class TESModelTextureSwap;
class TESNPC;
class TESObjectREFR;
struct GROUP_REACTION;
struct RANK_DATA;

enum class FormType : std::uint8_t
{
    Faction = 0x0B,
    MaterialObject = 0x7E
};

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    TESForm();                                              // callee at 0x1e3020
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType formType;              // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();                                             // callee at 0x1ea8e0
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    BSFixedString model;        // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Both bases start empty.
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiColor
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

class BSMaterialObject
{
public:
    struct DIRECTIONAL_DATA
    {
        // Sets the default projection; the last word stays unset.
        DIRECTIONAL_DATA() :
            falloffScale(0.4f),
            falloffBias(0.4f),
            noiseUVScale(512.0f),
            materialUVScale(512.0f),
            ProjectionDir{ 0.0f, 0.0f, -1.0f },
            normalDampener(1.0f),
            singlePassColor{ 0.0f, 0.0f, 0.0f },
            singlePass(0),
            flags(0)
        {
        }

        float falloffScale;       // 00
        float falloffBias;        // 04
        float noiseUVScale;       // 08
        float materialUVScale;    // 0C
        NiPoint3 ProjectionDir;   // 10
        float normalDampener;     // 1C
        NiColor singlePassColor;  // 20
        std::int32_t singlePass;  // 2C
        std::uint32_t flags;      // 30
        std::uint32_t unk34;      // 34
    };
    static_assert(sizeof(DIRECTIONAL_DATA) == 0x38, "DIRECTIONAL_DATA size");

    // The two members set themselves up.
    BSMaterialObject() {}
    virtual ~BSMaterialObject();  // 00
    virtual void EnsureLoaded();  // 01

    DIRECTIONAL_DATA directionalData;            // 08
    BSTArray<NiPointer<NiProperty>> properties;  // 40
};
static_assert(sizeof(BSMaterialObject) == 0x58, "BSMaterialObject size");

class BGSMaterialObject :
    public TESForm,
    public TESModel,
    public BSMaterialObject
{
public:
    struct FILE_DATA
    {
        char* buffer;              // 00
        std::uint32_t bufferSize;  // 08
        std::uint32_t unk0C;       // 0C
    };
    static_assert(sizeof(FILE_DATA) == 0x10, "FILE_DATA size");

    // Tags the form type; the bases and the empty block list set themselves up.
    BGSMaterialObject()
    {
        formType = FormType::MaterialObject;
    }
    ~BGSMaterialObject() override;  // 00
    void EnsureLoaded() override;   // BSMaterialObject 01

    BSTArray<FILE_DATA> fileData;  // A0
};
static_assert(offsetof(BGSMaterialObject, fileData) == 0xA0, "BGSMaterialObject::fileData offset");
static_assert(sizeof(BGSMaterialObject) == 0xB8, "BGSMaterialObject size");

// A record text that starts as the pool's shared empty string (a guess: the game's localised string type).
class Unk20d030
{
public:
    Unk20d030();  // callee at 0x20d030

    BSFixedString value;  // 00
};
static_assert(sizeof(Unk20d030) == 0x8, "Unk20d030 size");

class TESFullName : public BaseFormComponent
{
public:
    // The name member sets itself up.
    TESFullName() {}
    ~TESFullName() override;                                // 00, callee at 0x14c680
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char* GetFullName() const;                // 05

    Unk20d030 fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // An end node: no item and no successor.
        Node() :
            item(),
            next(nullptr)
        {
        }

        T item;      // 00
        Node* next;  // 08
    };

    // The list starts with its empty head node.
    BSSimpleList() {}

    Node _listHead;  // 00
};

class TESReactionForm : public BaseFormComponent
{
public:
    TESReactionForm();                                      // callee at 0x1ef940
    ~TESReactionForm() override;                            // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BSSimpleList<GROUP_REACTION*> reactions;  // 08
    FormType groupFormType;                   // 18
    std::uint8_t unk19;                       // 19
    std::uint16_t unk1A;                      // 1A
    std::uint32_t unk1C;                      // 1C
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");

struct FACTION_DATA
{
    std::uint32_t flags;  // 0
};

struct FACTION_CRIME_DATA_VALUES
{
    bool arrest;                        // 00
    bool attackOnSight;                 // 01
    std::uint16_t murderCrimeGold;      // 02
    std::uint16_t assaultCrimeGold;     // 04
    std::uint16_t trespassCrimeGold;    // 06
    std::uint16_t pickpocketCrimeGold;  // 08
    std::uint16_t unk0A;                // 0A
    float stealCrimeGoldMult;           // 0C
    std::uint16_t escapeCrimeGold;      // 10
    std::uint16_t werewolfCrimeGold;    // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES size");

struct FACTION_CRIME_DATA
{
    TESObjectREFR* factionJailMarker;                // 00
    TESObjectREFR* factionWaitMarker;                // 08
    TESObjectREFR* factionStolenContainer;           // 10
    TESObjectREFR* factionPlayerInventoryContainer;  // 18
    BGSListForm* crimeGroup;                         // 20
    BGSOutfit* jailOutfit;                           // 28
    FACTION_CRIME_DATA_VALUES crimevalues;           // 30
    std::uint32_t unk44;                             // 44
};
static_assert(sizeof(FACTION_CRIME_DATA) == 0x48, "FACTION_CRIME_DATA size");

struct FACTION_VENDOR_DATA_VALUES
{
    std::uint16_t startHour;       // 0
    std::uint16_t endHour;         // 2
    std::uint32_t locationRadius;  // 4
    bool buysStolen;               // 8
    bool notBuySell;               // 9
    bool buysNonStolen;            // A
    std::uint8_t unk0B;            // B
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0xC, "FACTION_VENDOR_DATA_VALUES size");

struct FACTION_VENDOR_DATA
{
    FACTION_VENDOR_DATA_VALUES vendorValues;  // 00
    std::uint32_t unk0C;                      // 0C
    PackageLocation* vendorLocation;          // 10
    TESCondition* vendorConditions;           // 18
    BGSListForm* vendorSellBuyList;           // 20
    TESObjectREFR* merchantContainer;         // 28
    std::uint32_t lastDayReset;               // 30
    std::uint32_t unk34;                      // 34
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "FACTION_VENDOR_DATA size");

// A game time that starts at the lowest float.
struct AITimeStamp
{
    // Starts before every real time.
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 0
};

template <class Key, class T>
class BSTHashMap;

class TESFaction :
    public TESForm,
    public TESFullName,
    public TESReactionForm
{
public:
    // Clears the crime and vendor data, sets the arrest and attack flags and resets the times.
    TESFaction()
    {
        majorCrime = 0;
        minorCrime = 0;
        std::memset(&data, 0, sizeof(data));
        std::memset(&crimeData, 0, sizeof(crimeData));
        crimeData.crimevalues.arrest = true;
        crimeData.crimevalues.attackOnSight = true;
        std::memset(&vendorData, 0, sizeof(vendorData));
        crimeGoldMap = nullptr;
        // Set again with the other times, although its own constructor did so already.
        resistArrestTimeStamp.timeStamp = -FLT_MAX;
        pcEnemyFlagTimeStamp = FLT_MAX;
        vendorData.lastDayReset = 0xFFFFFFFF;
        formType = FormType::Faction;
    }
    ~TESFaction() override;  // 00

    BSTHashMap<const TESNPC*, std::uint32_t>* crimeGoldMap;  // 50
    FACTION_DATA data;                                       // 58
    std::uint32_t unk5C;                                     // 5C
    FACTION_CRIME_DATA crimeData;                            // 60
    FACTION_VENDOR_DATA vendorData;                          // A8
    BSSimpleList<RANK_DATA*> rankData;                       // E0
    std::int32_t majorCrime;                                 // F0
    std::int32_t minorCrime;                                 // F4
    AITimeStamp resistArrestTimeStamp;                       // F8
    float pcEnemyFlagTimeStamp;                              // FC
};
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "TESFaction::crimeGoldMap offset");
static_assert(offsetof(TESFaction, crimeData) == 0x60, "TESFaction::crimeData offset");
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");

// Slot 1 of every factory: allocates one form on the engine heap and constructs it.
template <class T, unsigned char FormTypeValue>
TESForm* ConcreteFormFactory<T, FormTypeValue>::CreateImpl()
{
    return new T;
}
