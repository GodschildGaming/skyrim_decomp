// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm: EXE_RTTI
// TESAIForm::~TESAIForm, TESAIForm::InitializeDataComponent, TESAIForm::ClearDataComponent, TESAIForm::CopyComponent, TESAIForm::aiData, TESAIForm::aiPackages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIDATA_GAME, AIDATA_GAME::aggroRadius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIDATA_GAME::aggression, AIDATA_GAME::confidence, AIDATA_GAME::energyLevel, AIDATA_GAME::morality, AIDATA_GAME::mood, AIDATA_GAME::assistance, AIDATA_GAME::aggroRadiusBehaviour: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG gives each bit of a level its own name, here a level is one field
// TESAIForm::TESAIForm, PackageList::PackageList, PackageList::item, PackageList::next, AIDATA_GAME::unusedBits, AIDATA_GAME::unk0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00, callee at 0x146400
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

// How an actor behaves by default. The levels are packed into the first word.
struct AIDATA_GAME
{
    std::uint32_t aggression : 2;
    std::uint32_t confidence : 3;
    std::uint32_t energyLevel : 8;
    std::uint32_t morality : 2;
    std::uint32_t mood : 3;
    std::uint32_t assistance : 2;
    std::uint32_t aggroRadiusBehaviour : 1;
    std::uint32_t unusedBits : 11;  // guess: the game sets none of them here
    std::uint16_t aggroRadius[3];  // 04
    std::uint16_t unk0A;           // 0A
};
static_assert(offsetof(AIDATA_GAME, aggroRadius) == 0x4, "AIDATA_GAME::aggroRadius offset");
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

// The first node of the actor's package list.
struct PackageList
{
    PackageList();  // callee at 0x4a2600

    void* item;  // 00
    void* next;  // 08
};
static_assert(sizeof(PackageList) == 0x10, "PackageList size");

// The merged TESAIForm.h has no constructor for its package list, so it cannot express this constructor.
class TESAIForm : public BaseFormComponent
{
public:
    TESAIForm();  // compared: 0x1de750

    ~TESAIForm() override;                                 // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    AIDATA_GAME aiData;      // 08
    PackageList aiPackages;  // 18
};
static_assert(offsetof(TESAIForm, aiPackages) == 0x18, "TESAIForm::aiPackages offset");
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");
