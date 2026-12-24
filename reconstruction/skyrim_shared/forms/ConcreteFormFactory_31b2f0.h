// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSColorForm: EXE_RTTI; the product named by the factory's type descriptor
// BGSColorForm::color, BGSColorForm::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSColorForm::BGSColorForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x31b4c0 BGSColorForm::ctor
// Color, red, green, blue, alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// packed: GUESS(low); the four channels as one value, because the constructors clear them together
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

struct Color
{
    // Clears the four channels together.
    Color() :
        packed(0)
    {
    }

    union
    {
        struct
        {
            std::uint8_t red;    // 0
            std::uint8_t green;  // 1
            std::uint8_t blue;   // 2
            std::uint8_t alpha;  // 3
        };
        std::uint32_t packed;  // 0
    };
};
static_assert(sizeof(Color) == 0x4, "Color size");

class BGSColorForm : public TESForm, public TESFullName
{
public:
    // Builds the form and its name component, clears the colour and the flags and records the form type.
    BGSColorForm()
    {
        flags = 0;
        formType = FormType::ColorForm;
    }
    ~BGSColorForm() override;

    Color color;          // 30
    std::uint32_t flags;  // 34
};
static_assert(offsetof(BGSColorForm, color) == 0x30, "BGSColorForm::color offset");
static_assert(offsetof(BGSColorForm, flags) == 0x34, "BGSColorForm::flags offset");
static_assert(sizeof(BGSColorForm) == 0x38, "the allocation size the creator requests");
