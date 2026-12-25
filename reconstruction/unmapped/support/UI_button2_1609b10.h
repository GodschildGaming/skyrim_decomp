// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the base set-up is the one of the merged UI_Dialog constructor 0x1607fb0 (unmapped/support/UI_Dialog_1607fb0), included here.
// SPDX-License-Identifier: CC0-1.0
// UI_button2: STANDIN EXE_RTTI; the merged class of this name has a base without the constructor used here
// UI_button2::UI_button2: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_DialogBase, DialogRect: from unmapped/support/UI_Dialog_1607fb0.h, labelled there; they stand for UI_element2 and its bounds
// UI_button2::Function1609290, UI_button2::Function16091b0, a_color, unk20, field30, unk38, buttonType, unk54, field58, field5C, field60, unk64, background, field70, callbacks, field90, color94, color98, backgroundColor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "UI_Dialog_1607fb0.h"

class UI_button2 : public UI_DialogBase
{
public:
    UI_button2();  // compared: 0x1609b10
    ~UI_button2() override;

    void Function1609290(std::uint32_t a_color);  // compared: 0x1609290, in skyrim/interface/UI_Button3_15f1ae0.cpp

    // Presumably passes the packed colour on to the background image.
    void Function16091b0(std::uint32_t a_color);  // callee at 0x16091b0

    std::uint8_t                       unk20[0x10];  // 20
    void*                              field30;      // 30
    std::uint8_t                       unk38[0x18];  // 38
    std::uint32_t                      buttonType;   // 50
    std::uint32_t                      unk54;        // 54
    std::uint32_t                      field58;      // 58
    float                              field5C;      // 5C
    float                              field60;      // 60
    std::uint32_t                      unk64;        // 64
    void*                              background;   // 68
    void*                              field70;      // 70
    std::vector<std::function<void()>> callbacks;    // 78
    std::int32_t                       field90;      // 90
    std::uint32_t                      color94;      // 94
    std::uint32_t                      color98;      // 98
    std::uint32_t                      backgroundColor; // 9C
};
static_assert(offsetof(UI_button2, field30) == 0x30, "field30 offset");
static_assert(offsetof(UI_button2, buttonType) == 0x50, "buttonType offset");
static_assert(offsetof(UI_button2, field58) == 0x58, "field58 offset");
static_assert(offsetof(UI_button2, field5C) == 0x5C, "field5C offset");
static_assert(offsetof(UI_button2, background) == 0x68, "background offset");
static_assert(offsetof(UI_button2, callbacks) == 0x78, "callbacks offset");
static_assert(offsetof(UI_button2, field90) == 0x90, "field90 offset");
static_assert(sizeof(UI_button2) == 0xA0, "UI_button2 size");
