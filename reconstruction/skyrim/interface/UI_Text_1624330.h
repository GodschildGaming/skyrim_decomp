// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text: EXE_RTTI
// UI_Text::SetString, SetSize, SetAlignment, SetBounds, rendered, size, alignment: GUESS(low)
// UI_Page1624330, UI_Page16262c0, SetUpText: GUESS(low) STANDIN; two pages whose classes are not identified
// RenderedText, Clear, object: GUESS(low) STANDIN
// UI_Rect, left, top, right, bottom, VFunc00..VFunc07, unk08, unkA0, unkAC: GUESS(low) STANDIN
// a_text, a_string, a_size, a_bounds, a_alignment, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct UI_Rect
{
    UI_Rect(const UI_Rect& a_other) :
        left(a_other.left),
        top(a_other.top),
        right(a_other.right),
        bottom(a_other.bottom)
    {
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// Holds one counted reference to the text that was drawn last.
class RenderedText
{
public:
    // Lets go of the text so that the next draw rebuilds it.
    void Clear()
    {
        if (object) {
            object->Release();
        }
        object = nullptr;
    }

    GRefCountNTSImpl* object;  // 00
};

class UI_Text
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void SetBounds(UI_Rect a_bounds);

    void SetString(const char* a_string);  // callee at 0x15f54c0

    void SetSize(float a_size)
    {
        if (size != a_size) {
            rendered.Clear();
            size = a_size;
        }
    }

    void SetAlignment(std::int32_t a_alignment)
    {
        if (alignment != a_alignment) {
            rendered.Clear();
            alignment = a_alignment;
        }
    }

    std::uint32_t unk08[37];     // 08
    std::int32_t alignment;      // 9C
    std::uint32_t unkA0[2];      // A0
    float size;                  // A8
    std::uint32_t unkAC[11];     // AC
    RenderedText rendered;       // D8
};
static_assert(offsetof(UI_Text, alignment) == 0x9C, "layout");
static_assert(offsetof(UI_Text, size) == 0xA8, "layout");
static_assert(offsetof(UI_Text, rendered) == 0xD8, "layout");

class UI_Page1624330
{
public:
    void SetUpText(UI_Text* a_text, const char* a_string, int a_size, UI_Rect a_bounds, std::int32_t a_alignment);
};

class UI_Page16262c0
{
public:
    void SetUpText(UI_Text* a_text, const char* a_string, int a_size, UI_Rect a_bounds, std::int32_t a_alignment);
};
