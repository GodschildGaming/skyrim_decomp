// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSIdleMarker: EXE_RTTI; the product named by the factory's type descriptor
// BGSIdleMarker::BGSIdleMarker: EXE_RTTI; the inlined constructor takes its class name, and no separate copy is known
// BGSIdleCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection::BGSIdleCollection: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x1d75f0
// idleFlags, idleCount, idles, timerCheckForIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// BGSIdleCollection::unk0A, BGSIdleCollection::unk0C, BGSIdleCollection::unk1C: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESIdleForm;

class BGSIdleCollection : public BaseFormComponent
{
public:
    BGSIdleCollection();                                    // callee at 0x1d75f0
    ~BGSIdleCollection() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int8_t idleFlags;    // 08
    std::int8_t idleCount;    // 09
    std::uint16_t unk0A;      // 0A
    std::uint32_t unk0C;      // 0C
    TESIdleForm** idles;      // 10
    float timerCheckForIdle;  // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection::idles offset");
static_assert(offsetof(BGSIdleCollection, timerCheckForIdle) == 0x18, "BGSIdleCollection::timerCheckForIdle offset");
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

class BGSIdleMarker : public TESBoundObject, public TESModel, public BGSIdleCollection
{
public:
    // The bases set themselves up; records the form type.
    BGSIdleMarker()
    {
        formType = FormType::IdleMarker;
    }
    ~BGSIdleMarker() override;
};
static_assert(sizeof(BGSIdleMarker) == 0x78, "the allocation size the creator requests");
