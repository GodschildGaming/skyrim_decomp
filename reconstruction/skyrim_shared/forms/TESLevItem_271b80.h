// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevItem, TESBoundObject, TESLeveledList: EXE_RTTI
// TESLevItem::~TESLevItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLeveledItemType: GUESS(low); the value is the one CommonLibSSE-NG gives FormType::LeveledItem
// TESBoundObject::~TESBoundObject, TESLeveledList::~TESLeveledList, TESLeveledList::InitializeDataComponent, TESLeveledList::ClearDataComponent, TESLeveledList::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLevItem::TESLevItem, TESBoundObject::TESBoundObject, TESBoundObject::unk20, TESLeveledList::TESLeveledList, TESLeveledList::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

// The form type of a leveled item list.
constexpr FormType kLeveledItemType = static_cast<FormType>(0x35);

class TESBoundObject : public TESForm
{
public:
    TESBoundObject();            // callee at 0x276920
    ~TESBoundObject() override;  // 00, callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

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

// The merged views of this class declare neither its constructor nor those of its bases.
class TESLevItem : public TESBoundObject, public TESLeveledList
{
public:
    TESLevItem();  // compared: 0x271b80
    ~TESLevItem() override;
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");
