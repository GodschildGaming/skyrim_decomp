// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSColorForm, color, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSColorForm::BGSColorForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSColorForm::ctor
// InitializeData, InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types the name as a plain BSFixedString
// Unk20d030: STANDIN GUESS(low); a pooled string that starts as the shared empty string, named after its constructor as in the merged unit for that address
// Unk20d030::value: GUESS(low)
// Color, red, green, blue, alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BGSMenuIcon_3230f0.h"

// A record text that starts as the pool's shared empty string (a guess: the game's localised string type).
class Unk20d030
{
public:
    Unk20d030();  // callee at 0x20d030

    BSFixedString value;  // 00
};
static_assert(sizeof(Unk20d030) == 0x8, "Unk20d030 size");

class TESFullName : public BaseFormComponent
{
public:
    // The name member sets itself up.
    TESFullName() {}
    // The name member releases itself.
    ~TESFullName() override {}                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char* GetFullName() const;                // 05

    Unk20d030 fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct Color
{
    std::uint8_t red;    // 0
    std::uint8_t green;  // 1
    std::uint8_t blue;   // 2
    std::uint8_t alpha;  // 3
};
static_assert(sizeof(Color) == 0x4, "Color size");

class BGSColorForm : public TESForm, public TESFullName
{
public:
    BGSColorForm();  // compared: 0x31b4c0
    ~BGSColorForm() override;

    Color color;          // 30
    std::uint32_t flags;  // 34
};
static_assert(offsetof(BGSColorForm, color) == 0x30, "BGSColorForm::color offset");
static_assert(offsetof(BGSColorForm, flags) == 0x34, "BGSColorForm::flags offset");
static_assert(sizeof(BGSColorForm) == 0x38, "BGSColorForm size");
