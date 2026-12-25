// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevSpell, TESBoundObject, TESLeveledList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLevSpell::TESLevSpell, TESBoundObject::TESBoundObject, TESLeveledList::TESLeveledList: OBSERVED
// SetFormFlag: GUESS(low); the name that the merged TESLevSpell_272910.h gives it
// unk20, unk28, unk08: GUESS(low)
// The merged TESLevSpell_272910.h gives neither base a constructor or a table for the second base.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESBoundObject : public TESForm
{
public:
    TESBoundObject();  // callee at 0x276920, declared only
    ~TESBoundObject() override;

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESLeveledList
{
public:
    TESLeveledList();  // callee at 0x1e87e0, declared only
    virtual ~TESLeveledList();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevSpell : public TESBoundObject, public TESLeveledList
{
public:
    TESLevSpell();  // compared: 0x272440
    ~TESLevSpell() override;

    void SetFormFlag(bool a_set);  // callee at 0x1e60b0, declared only
};
static_assert(offsetof(TESLevSpell, formType) == 0x1A, "TESLevSpell::formType offset");
static_assert(sizeof(TESLevSpell) == 0x58, "TESLevSpell size");
