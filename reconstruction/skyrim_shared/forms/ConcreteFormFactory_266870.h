// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSStaticCollection: EXE_RTTI; the product named by the factory's type descriptor
// BGSStaticCollection::BGSStaticCollection: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x266a20 BGSStaticCollection::ctor
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSStaticCollection : public TESBoundObject, public TESModelTextureSwap
{
public:
    // Builds the object and its model, and records the form type.
    BGSStaticCollection()
    {
        formType = FormType::StaticCollection;
    }
    ~BGSStaticCollection() override;  // 00
};
static_assert(sizeof(BGSStaticCollection) == 0x68, "the allocation size the creator requests");
