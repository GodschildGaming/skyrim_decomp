// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Button3, UI_element, UI_image, UI_Text: STANDIN EXE_RTTI; partial layouts with only the members the compared code uses
// UI_Button3::Function15f1440, UI_Button3::Function15f1bb0, a_y, unk50, text68, background: GUESS(low)
// UI_element::~UI_element, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, SetCentre, a_x, unk08, left, top, right, bottom, unk1C: GUESS(low)
// label: GUESS(low); the text at 0x58, as the merged UI_Text units name it
// EmptyText1b58020, EmptyText1b58020::text: from unmapped/support/EmptyText1b58020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../unmapped/support/EmptyText1b58020.h"

// The common base of the menu elements; the names of slots 0x01 to 0x06 are unknown.
class UI_element
{
public:
    // Declared because the first slot of the table is presumably the destructor.
    virtual ~UI_element();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    // The table of UI_image3 holds 0x15f5a10 here, which moves the rectangle so that its centre lands on the point.
    virtual void SetCentre(float a_x, float a_y);  // 07

    std::uint32_t unk08;        // 08
    float         left;         // 0C
    float         top;          // 10
    float         right;        // 14
    float         bottom;       // 18
    std::uint8_t  unk1C[0x34];  // 1C
};
static_assert(offsetof(UI_element, left) == 0x0C, "UI_element::left offset");
static_assert(offsetof(UI_element, right) == 0x14, "UI_element::right offset");
static_assert(sizeof(UI_element) == 0x50, "UI_element size");

// The image classes add nothing the compared code uses.
class UI_image : public UI_element
{
};

// An element that shows a text.
class UI_Text : public UI_element
{
public:
    std::uint8_t unk50[0x08];  // 50
    std::string  label;        // 58
};
static_assert(offsetof(UI_Text, label) == 0x58, "UI_Text::label offset");

// A button with an optional text and a background image.
class UI_Button3 : public UI_element
{
public:
    // Centres the background image on the height a_y; its horizontal centre stays where it is.
    void Function15f1440(float a_y);  // compared: 0x15f1440
    // Returns the characters of the button's text, or an empty text when it has none.
    const char* Function15f1bb0() const;  // compared: 0x15f1bb0

    std::uint8_t unk50[0x18];  // 50
    UI_Text*     text68;       // 68
    UI_image*    background;   // 70
};
static_assert(offsetof(UI_Button3, text68) == 0x68, "UI_Button3::text68 offset");
static_assert(offsetof(UI_Button3, background) == 0x70, "UI_Button3::background offset");
