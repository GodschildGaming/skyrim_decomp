// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias, BGSRefAlias: EXE_RTTI; the classes of the two tables the constructors store
// BGSBaseAlias::~BGSBaseAlias, BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAlias::~BGSRefAlias, BGSRefAlias::Load, BGSRefAlias::InitItem, BGSRefAlias::QType, BGSRefAlias::fillData, BGSRefAlias::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GenericFillData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its storage, the constructors clear it as a whole
// TESFile, TESForm, TESQuest, TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// AliasName39ef00, AliasName39ef00::AliasName39ef00, GetEmptyString17eed0: GUESS(low); NG types the member as BSFixedString, of which this is a derived class here
// BGSBaseAlias::BGSBaseAlias, BGSRefAlias::BGSRefAlias, GenericFillData::GenericFillData, GenericFillData::words, a_quest, a_aliasID, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class TESFile;
class TESForm;
class TESQuest;
class TESCondition;

const BSFixedString& GetEmptyString17eed0();  // callee at 0x17eed0

// The alias's name; without a given one it becomes the shared empty string.
class AliasName39ef00 : public BSFixedString
{
public:
    AliasName39ef00() : BSFixedString(static_cast<const char*>(nullptr)) { Copy(GetEmptyString17eed0()); }
    AliasName39ef00(const BSFixedString& a_name) : BSFixedString(a_name) {}
};
static_assert(sizeof(AliasName39ef00) == 0x8, "AliasName39ef00 size");

// The merged BGSBaseAlias.h and BGSRefAlias.h keep the name, quest and number as one unread block and have no
// constructor that fills them.
class BGSBaseAlias
{
public:
    BGSBaseAlias() : owningQuest(nullptr), aliasID(0xFFFFFFFF), flags(0), fillType(0) {}
    BGSBaseAlias(TESQuest* a_quest, std::uint32_t a_aliasID) :
        owningQuest(a_quest), aliasID(a_aliasID), flags(0), fillType(0) {}
    BGSBaseAlias(TESQuest* a_quest, std::uint32_t a_aliasID, const BSFixedString& a_name) :
        aliasName(a_name), owningQuest(a_quest), aliasID(a_aliasID), flags(0), fillType(0) {}

    virtual ~BGSBaseAlias();                         // 00
    virtual bool                 Load(TESFile* a_mod);      // 01
    virtual void                 InitItem(TESForm* a_form);  // 02
    virtual const BSFixedString& QType() const;      // 03

    AliasName39ef00 aliasName;    // 08
    TESQuest*       owningQuest;  // 10
    std::uint32_t   aliasID;      // 18
    std::uint32_t   flags;        // 1C
    std::uint16_t   fillType;     // 20
};
static_assert(offsetof(BGSBaseAlias, owningQuest) == 0x10, "BGSBaseAlias::owningQuest offset");
static_assert(offsetof(BGSBaseAlias, fillType) == 0x20, "BGSBaseAlias::fillType offset");
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

// What the alias is filled with; the meaning of the words depends on the fill type.
struct GenericFillData
{
    GenericFillData() : words{ 0, 0, 0 } {}

    std::uint64_t words[3];  // 00
};
static_assert(sizeof(GenericFillData) == 0x18, "GenericFillData size");

// A quest's named slot for a reference.
class BGSRefAlias : public BGSBaseAlias
{
public:
    BGSRefAlias();                                                                           // compared: 0x39ef00
    BGSRefAlias(TESQuest* a_quest, std::uint32_t a_aliasID);                                 // compared: 0x39ef90
    BGSRefAlias(TESQuest* a_quest, std::uint32_t a_aliasID, const BSFixedString& a_name);  // compared: 0x39f040

    ~BGSRefAlias() override;                     // 00
    bool                 Load(TESFile* a_mod) override;      // 01
    void                 InitItem(TESForm* a_form) override;  // 02
    const BSFixedString& QType() const override;  // 03

    GenericFillData fillData;    // 28
    TESCondition*   conditions;  // 40
};
static_assert(offsetof(BGSRefAlias, fillData) == 0x28, "BGSRefAlias::fillData offset");
static_assert(offsetof(BGSRefAlias, conditions) == 0x40, "BGSRefAlias::conditions offset");
static_assert(sizeof(BGSRefAlias) == 0x48, "BGSRefAlias size");
