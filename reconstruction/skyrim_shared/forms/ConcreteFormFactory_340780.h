// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESGlobal: EXE_RTTI; the product named by the factory's type descriptor
// TESGlobal::TESGlobal: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x340920 TESGlobal::ctor
// TESGlobal::Type, kShort, formEditorID, type, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk31, unk32: GUESS(low); the community header treats both as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESGlobal : public TESForm
{
public:
    enum class Type : std::uint8_t
    {
        kShort = 's'
    };

    // Starts as a short global of value zero without an editor id and records the form type.
    TESGlobal() :
        type(Type::kShort),
        value(0.0f)
    {
        formType = FormType::Global;
    }
    ~TESGlobal() override;

    BSString formEditorID;  // 20
    Type type;              // 30
    std::uint8_t unk31;     // 31
    std::uint16_t unk32;    // 32
    float value;            // 34
};
static_assert(offsetof(TESGlobal, formEditorID) == 0x20, "TESGlobal::formEditorID offset");
static_assert(offsetof(TESGlobal, type) == 0x30, "TESGlobal::type offset");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");
static_assert(sizeof(TESGlobal) == 0x38, "the allocation size the creator requests");
