// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the TESFlora constructor body follows the merged unit for 0x26d7c0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// TESFlora: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFlora::TESFlora: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESFlora::ctor
// TESProduceForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the empty TESMagicTargetForm base of the community header is left out
// TESProduceForm::TESProduceForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESProduceForm::ctor
// harvestSound, produceItem, produceChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk1C: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class TESProduceForm : public BaseFormComponent
{
public:
    TESProduceForm();                                       // callee at 0x1ee440
    ~TESProduceForm() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* harvestSound;  // 08
    TESBoundObject* produceItem;           // 10
    std::int8_t produceChance[4];          // 18
    std::uint32_t unk1C;                   // 1C
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    // Records the form type, sets the record flag and resets the activator data.
    TESFlora()
    {
        formType = FormType::Flora;
        SetFormFlag(true);
        InitializeData();
    }
    ~TESFlora() override;
};
static_assert(sizeof(TESFlora) == 0xE8, "TESFlora size");
