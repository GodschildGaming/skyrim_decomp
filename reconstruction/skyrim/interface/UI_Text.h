// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text: EXE_RTTI
// UIColor, red, green, blue, alpha, UIShapeRef, a_shape, shape, Reset, Draw, MoveCentre, SetBounds, BuildShape, SetFontSize, fontSize, SetStyle, a_style, style, SetUnkA4, a_value, unkA4, SetText, a_text, ResetFont, SetAlpha, a_alpha, AppendText, label, altLabel, color, unkA0, unkAC, font, unkB8, unkD0, useAltLabel, FormatSize, a_kilobytes, a_megabytes, a_gigabytes, a_terabytes, a_bytes, kilobytes, megabytes, gigabytes, terabytes, LocalizeText, a_shown: GUESS(low)
// Adapted bodies: UIShapeRef::operator=, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"
#include "UI_element.h"

// The parts of a text's colour. The alpha is the byte that fading changes.
struct UIColor
{
    std::uint8_t red;    // 00
    std::uint8_t green;  // 01
    std::uint8_t blue;   // 02
    std::uint8_t alpha;  // 03
};

// Holds one reference to a rendered shape.
class UIShapeRef
{
public:
    // Drops the old shape and takes over the reference to the new one.
    UIShapeRef& operator=(GRefCountNTSImpl* a_shape)
    {
        if (shape) {
            shape->Release();
        }
        shape = a_shape;
        return *this;
    }

    GRefCountNTSImpl* shape;  // 00
};

// A line of text. The rendered shape is dropped whenever something it depends on changes.
class UI_Text : public UI_element
{
public:
    virtual ~UI_Text();                               // 00
    virtual void Reset();                             // 01
    virtual void Draw();                              // 02
    virtual void MoveCentre(float a_x, float a_y);    // 07
    virtual void SetBounds(const UIRect& a_bounds);   // 08
    virtual void BuildShape();                        // 0E

    // Changes the size of the letters.
    void SetFontSize(float a_size)
    {
        if (fontSize != a_size) {
            shape = nullptr;
            fontSize = a_size;
        }
    }

    void SetStyle(std::int32_t a_style)
    {
        if (style != a_style) {
            shape = nullptr;
            style = a_style;
        }
    }

    void SetUnkA4(std::int32_t a_value)
    {
        if (unkA4 != a_value) {
            shape = nullptr;
            unkA4 = a_value;
        }
    }

    void SetText(const std::string& a_text);  // callee at 0x15f5400
    void ResetFont();  // callee at 0x15f5330
    void SetFontSize(int a_size);
    void SetAlpha(float a_alpha);
    void AppendText(const char* a_text);

    std::string       label;        // 58
    std::string       altLabel;     // 78
    UIColor           color;        // 98
    std::int32_t      style;        // 9C
    std::uint32_t     unkA0;        // A0
    std::int32_t      unkA4;        // A4
    float             fontSize;     // A8
    std::uint32_t     unkAC;        // AC
    void*             font;         // B0
    std::uint8_t      unkB8[0x18];  // B8
    void*             unkD0;        // D0
    UIShapeRef        shape;        // D8
    bool              useAltLabel;  // E0
};
static_assert(offsetof(UI_Text, color) == 0x98, "UI_Text::color");
static_assert(offsetof(UI_Text, shape) == 0xD8, "UI_Text::shape");
static_assert(sizeof(UI_Text) == 0xE8, "UI_Text size");

// Writes a size with the largest unit that gives at least one. The four numbers are the size in the four larger units.
void FormatSize(std::string& a_text, float a_kilobytes, float a_megabytes, float a_gigabytes, float a_terabytes,
    std::uint32_t a_bytes);

// The same for a size in bytes.
inline void FormatSize(std::string& a_text, std::uint32_t a_bytes)
{
    const float kilobytes = static_cast<float>(a_bytes) / 1024.0f;
    const float megabytes = static_cast<float>(a_bytes) / (1024.0f * 1024.0f);
    const float gigabytes = static_cast<float>(a_bytes) / (1024.0f * 1024.0f * 1024.0f);
    const float terabytes = static_cast<float>(a_bytes / (1024.0 * 1024.0 * 1024.0 * 1024.0));
    FormatSize(a_text, kilobytes, megabytes, gigabytes, terabytes, a_bytes);
}

// Puts the shown form of a text in place of what the other string holds.
void LocalizeText(std::string& a_shown, const std::string& a_text);  // callee at 0x15c09f0
