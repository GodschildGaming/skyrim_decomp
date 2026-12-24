// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSMenuIcon: EXE_RTTI; the product named by the factory's type descriptor
// BGSMenuIcon::BGSMenuIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3230f0 BGSMenuIcon::ctor
// InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIcon::TESIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESIcon::ctor
// GetDefaultPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESIcon : public TESTexture
{
public:
    TESIcon();                                    // callee at 0x1e85b0
    ~TESIcon() override;                          // 00
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSMenuIcon : public TESForm, public TESIcon
{
public:
    // Builds the form and its icon, resets the form data and records the form type.
    BGSMenuIcon()
    {
        InitializeData();
        formType = FormType::MenuIcon;
    }
    ~BGSMenuIcon() override;  // 00
};
static_assert(sizeof(BGSMenuIcon) == 0x30, "the allocation size the creator requests");
