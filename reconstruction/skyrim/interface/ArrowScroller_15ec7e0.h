// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ArrowScroller, ArrowScroller::ArrowScroller: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it ArrowScroller::ctor
// UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrowScroller, UI_element: EXE_RTTI
// UI_element, ArrowScroller: STANDIN GUESS(low); only the members the constructor writes are declared
// UI_element::UI_element: GUESS(low); the out-of-line base constructor, which the merged UI_element2 unit calls UIElementBase
// UIRect, ArrowScrollerItems: STANDIN GUESS(low)
// UIRect::UIRect, x, y, w, h, a_x, a_y, a_w, a_h, a_arg1, a_arg2, a_rect, flag08, unk09, unk50, items, first, last, end, unk88, flag8C: GUESS(low)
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

// A begin, end and capacity pointer triple that starts empty; presumably a vector of the scroller's items.
struct ArrowScrollerItems
{
    // Starts with all three pointers null.
    ArrowScrollerItems() :
        first(nullptr),
        last(nullptr),
        end(nullptr)
    {
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(ArrowScrollerItems) == 0x18, "ArrowScrollerItems size");

class ArrowScroller : public UI_element
{
public:
    explicit ArrowScroller(std::uint32_t a_arg1);  // compared: 0x15ec7e0

    std::uint8_t       unk50[0x20];  // 50
    ArrowScrollerItems items;        // 70
    std::uint32_t      unk88;        // 88
    bool               flag8C;       // 8C
};
static_assert(offsetof(ArrowScroller, items) == 0x70, "ArrowScroller::items offset");
static_assert(offsetof(ArrowScroller, unk88) == 0x88, "ArrowScroller::unk88 offset");
static_assert(offsetof(ArrowScroller, flag8C) == 0x8C, "ArrowScroller::flag8C offset");
