// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member offsets agree with the merged constructor 0x1608cd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text, UI_Text2: STANDIN EXE_RTTI; UI_Text derives from UI_element, and UI_Text2 from UI_element2
// UI_Text::~UI_Text, UI_Text2::~UI_Text2: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::Function15f4bc0, UI_Text2::Function16081a0, type50, unk54, text, text78, unk98, fontNameB0, unkB8, renderedText, flagE0: GUESS(low)
// UI_element, UI_element2: from skyrim/interface/UI_element2_160a9a0.h, labelled there
// GString, GRefCountNTSImpl: from thirdparty/scaleform/NameObjectEntryd8fa70_d8fa70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../thirdparty/scaleform/NameObjectEntryd8fa70_d8fa70.h"
#include "UI_element2_160a9a0.h"

class UI_Text : public UI_element
{
public:
    ~UI_Text() override;           // compared: 0x15f4d50
    bool Function15f4bc0() const;  // compared: 0x15f4bc0, in UI_Text_15f4bc0.cpp

    std::uint32_t     type50;          // 50
    std::uint32_t     unk54;           // 54
    std::string       text;            // 58
    std::string       text78;          // 78
    std::uint64_t     unk98[3];        // 98
    GString           fontNameB0;      // B0
    std::uint64_t     unkB8[4];        // B8
    GRefCountNTSImpl* renderedText;    // D8
    bool              flagE0;          // E0
};
static_assert(offsetof(UI_Text, text) == 0x58, "UI_Text::text offset");
static_assert(offsetof(UI_Text, text78) == 0x78, "UI_Text::text78 offset");
static_assert(offsetof(UI_Text, fontNameB0) == 0xB0, "UI_Text::fontNameB0 offset");
static_assert(offsetof(UI_Text, renderedText) == 0xD8, "UI_Text::renderedText offset");
static_assert(sizeof(UI_Text) == 0xE8, "UI_Text size");

class UI_Text2 : public UI_element2
{
public:
    ~UI_Text2() override;          // compared: 0x16088d0
    bool Function16081a0() const;  // compared: 0x16081a0, in UI_Text_15f4bc0.cpp

    std::uint32_t     type50;          // 50
    std::uint32_t     unk54;           // 54
    std::string       text;            // 58
    std::string       text78;          // 78
    std::uint64_t     unk98[3];        // 98
    GString           fontNameB0;      // B0
    std::uint64_t     unkB8[4];        // B8
    GRefCountNTSImpl* renderedText;    // D8
    bool              flagE0;          // E0
};
static_assert(offsetof(UI_Text2, text) == 0x58, "UI_Text2::text offset");
static_assert(offsetof(UI_Text2, text78) == 0x78, "UI_Text2::text78 offset");
static_assert(offsetof(UI_Text2, fontNameB0) == 0xB0, "UI_Text2::fontNameB0 offset");
static_assert(offsetof(UI_Text2, renderedText) == 0xD8, "UI_Text2::renderedText offset");
static_assert(sizeof(UI_Text2) == 0xE8, "UI_Text2 size");
