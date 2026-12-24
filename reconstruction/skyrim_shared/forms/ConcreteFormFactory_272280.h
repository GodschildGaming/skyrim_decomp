// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// TESLevSpell: EXE_RTTI; the product named by the factory's type descriptor
// TESLevSpell::TESLevSpell: GUESS(low); the inlined constructor
// TESLeveledList, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entries is kept as a bare pointer
// TESLeveledList::TESLeveledList: GUESS(low); the callee at 0x1e87e0 that builds the list component
// GetChanceNone, GetMultCalc, GetLevDifferenceMax, GetCanContainFormsOfType, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::unk14: GUESS(low); the community header treats the second as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class TESGlobal;
struct LEVELED_OBJECT;

class TESLeveledList : public BaseFormComponent
{
public:
    TESLeveledList();                                               // callee at 0x1e87e0
    ~TESLeveledList() override;                                     // 00
    void InitializeDataComponent() override;                        // 01
    void ClearDataComponent() override;                             // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;          // 03
    virtual std::uint8_t GetChanceNone();                           // 04
    virtual bool GetMultCalc();                                     // 05
    virtual std::int32_t GetLevDifferenceMax();                     // 06
    virtual bool GetCanContainFormsOfType(FormType a_type) const = 0;  // 07

    LEVELED_OBJECT* entries;   // 08
    std::int8_t chanceNone;    // 10
    std::uint8_t llFlags;      // 11
    std::uint8_t numEntries;   // 12
    std::uint8_t unk13;        // 13
    std::uint32_t unk14;       // 14
    void* unk18;               // 18
    TESGlobal* chanceGlobal;   // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevSpell : public TESBoundObject, public TESLeveledList
{
public:
    // Builds the object and its empty list, records the form type and marks the form as initialised.
    TESLevSpell()
    {
        formType = FormType::LeveledSpell;
        SetFormFlag(true);
    }
    ~TESLevSpell() override;
    bool GetCanContainFormsOfType(FormType a_type) const override;
};
static_assert(sizeof(TESLevSpell) == 0x58, "the allocation size the creator requests");
