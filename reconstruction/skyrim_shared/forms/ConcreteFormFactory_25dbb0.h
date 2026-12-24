// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSConstructibleObject: EXE_RTTI; the product named by the factory's type descriptor
// requiredItems, conditions, createdItem, benchKeyword, BGSConstructibleObject::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::BGSConstructibleObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x25dd80 BGSConstructibleObject::ctor
// ConstructibleObjectData, numConstructed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, containerObjects, numContainerObjects, allowStolenItems: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::TESContainer: GUESS(low); the callee at 0x1dffe0 that builds the container component
// TESCondition, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x4a67f0 that clears the condition list
// ContainerObject, TESConditionItem, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::unk54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::unk52: GUESS(low); the community header treats it as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

struct ContainerObject;
struct TESConditionItem;

class TESContainer : public BaseFormComponent
{
public:
    TESContainer();                                         // callee at 0x1dffe0
    ~TESContainer() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    ContainerObject** containerObjects;  // 08
    std::uint32_t numContainerObjects;   // 10
    bool allowStolenItems;               // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();

    TESConditionItem* head;  // 0
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSConstructibleObject : public TESForm
{
public:
    struct ConstructibleObjectData
    {
        std::uint16_t numConstructed;  // 0
    };

    // Starts with no created item and no bench, makes one item per use, and runs the start-up step of the ingredient container.
    BGSConstructibleObject()
    {
        data.numConstructed = 1;
        formType = FormType::ConstructibleObject;
        createdItem = nullptr;
        benchKeyword = nullptr;
        requiredItems.InitializeDataComponent();
    }
    ~BGSConstructibleObject() override;

    TESContainer requiredItems;    // 20
    TESCondition conditions;       // 38
    TESForm* createdItem;          // 40
    BGSKeyword* benchKeyword;      // 48
    ConstructibleObjectData data;  // 50
    std::uint16_t unk52;           // 52
    std::uint32_t unk54;           // 54
};
static_assert(offsetof(BGSConstructibleObject, requiredItems) == 0x20, "BGSConstructibleObject::requiredItems offset");
static_assert(offsetof(BGSConstructibleObject, conditions) == 0x38, "BGSConstructibleObject::conditions offset");
static_assert(offsetof(BGSConstructibleObject, createdItem) == 0x40, "BGSConstructibleObject::createdItem offset");
static_assert(offsetof(BGSConstructibleObject, benchKeyword) == 0x48, "BGSConstructibleObject::benchKeyword offset");
static_assert(offsetof(BGSConstructibleObject, data) == 0x50, "BGSConstructibleObject::data offset");
static_assert(sizeof(BGSConstructibleObject) == 0x58, "the allocation size the creator requests");
