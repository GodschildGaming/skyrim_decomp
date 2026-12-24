// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_topBar, UI_topBar::UI_topBar: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it UI_topBar::ctor
// UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_topBar, UI_bar, UI_element: EXE_RTTI
// UI_element, UI_bar, UI_topBar: STANDIN GUESS(low); only the members the constructor writes are declared
// UI_element::UI_element: GUESS(low); the out-of-line base constructor, which the merged UI_element2 unit calls UIElementBase
// UIRect: STANDIN GUESS(low)
// UIRect::UIRect, x, y, w, h, a_x, a_y, a_w, a_h, a_arg1, a_arg2, a_rect, flag08, unk09, unk50, unk54, unk60, unk68, unk6C, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UIRect
{
    // Stores the four edges.
    UIRect(float a_x, float a_y, float a_w, float a_h) :
        x(a_x),
        y(a_y),
        w(a_w),
        h(a_h)
    {
    }

    float x;  // 00
    float y;  // 04
    float w;  // 08
    float h;  // 0C
};
static_assert(sizeof(UIRect) == 0x10, "UIRect size");

class UI_element
{
public:
    UI_element(std::uint32_t a_arg1, std::uint32_t a_arg2, const UIRect& a_rect);  // external
    virtual ~UI_element();                                                         // 00

    bool         flag08;       // 08
    std::uint8_t unk09[0x47];  // 09
};
static_assert(offsetof(UI_element, flag08) == 0x08, "UI_element::flag08 offset");
static_assert(sizeof(UI_element) == 0x50, "UI_element size");

class UI_bar : public UI_element
{
public:
    // Builds the element over the unit rectangle, sets the first flag and clears the pointer at 0x60.
    UI_bar() :
        UI_element(0U, 0U, UIRect(0.0f, 0.0f, 1.0f, 1.0f))
    {
        flag08 = true;
        unk60 = nullptr;
    }

    std::uint32_t unk50;        // 50
    std::uint8_t  unk54[0x0C];  // 54
    void*         unk60;        // 60
    std::uint32_t unk68;        // 68
    std::uint32_t unk6C;        // 6C
};
static_assert(offsetof(UI_bar, unk50) == 0x50, "UI_bar::unk50 offset");
static_assert(offsetof(UI_bar, unk60) == 0x60, "UI_bar::unk60 offset");
static_assert(offsetof(UI_bar, unk68) == 0x68, "UI_bar::unk68 offset");

class UI_topBar : public UI_bar
{
public:
    UI_topBar();  // compared: 0x161fe60

    void* unk70;  // 70
};
static_assert(offsetof(UI_topBar, unk70) == 0x70, "UI_topBar::unk70 offset");
