// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevCharacter, TESBoundAnimObject, TESLeveledList, TESModelTextureSwap: EXE_RTTI
// TESLevCharacter::~TESLevCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLeveledCharacterType: GUESS(low); the value is the one CommonLibSSE-NG gives FormType::LeveledNPC
// TESBoundAnimObject::~TESBoundAnimObject, TESLeveledList::~TESLeveledList, TESLeveledList::InitializeDataComponent, TESLeveledList::ClearDataComponent, TESLeveledList::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::~TESModelTextureSwap, TESModelTextureSwap::InitializeDataComponent, TESModelTextureSwap::ClearDataComponent, TESModelTextureSwap::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLevCharacter::TESLevCharacter, TESBoundAnimObject::TESBoundAnimObject, TESBoundAnimObject::unk20, TESLeveledList::TESLeveledList, TESLeveledList::unk08, TESModelTextureSwap::TESModelTextureSwap, TESModelTextureSwap::unk08, SetInitialized, a_form, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

// The form type of a leveled character list.
constexpr FormType kLeveledCharacterType = static_cast<FormType>(0x2C);

// Sets or clears the initialized flag of the form; the merged TESForm.h does not declare it. Callee at 0x1e60b0.
void SetInitialized(TESForm* a_form, bool a_set);

class TESBoundAnimObject : public TESForm
{
public:
    TESBoundAnimObject();            // callee at 0x2790a0
    ~TESBoundAnimObject() override;  // 00, callee at 0x279110

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESLeveledList : public BaseFormComponent
{
public:
    TESLeveledList();  // callee at 0x1e87e0

    ~TESLeveledList() override;                            // 00, callee at 0x1e8810
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    TESModelTextureSwap();  // callee at 0x1ecce0

    ~TESModelTextureSwap() override;                       // 00, callee at 0x1ecd30
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// The merged views of this class declare neither its constructor nor those of its bases.
class TESLevCharacter : public TESBoundAnimObject, public TESLeveledList, public TESModelTextureSwap
{
public:
    TESLevCharacter();  // compared: 0x271210
    ~TESLevCharacter() override;
};
static_assert(sizeof(TESLevCharacter) == 0x90, "TESLevCharacter size");
