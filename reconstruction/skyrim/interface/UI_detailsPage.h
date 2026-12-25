// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_detailsPage: EXE_RTTI
// Focus, kFocus_Buttons, kFocus_Description, kFocus_LargePicture, kFocus_Top, Kind, kKind_Arrow, Reset, Draw, Tick, HitTest, Press, SetUpText, a_unk, MoveLeft, MoveRight, MoveDown, MoveUp, ScrollDown, a_description, ScrollUp, Button, buttons, unk68, focus, previousFocus, unk90, selected, buttonCount, unkD8, topButton, unkE8, description, unk108, pictures: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "DescriptionBox.h"
#include "ImageScroller.h"
#include "UI_page.h"

// The page about one piece of content.
class UI_detailsPage : public UI_page
{
public:
    // Which part of the page has the focus.
    enum Focus : std::int32_t
    {
        kFocus_Buttons = 0,
        kFocus_Description = 1,
        kFocus_LargePicture = 2,
        kFocus_Top = 3
    };

    // Kinds of the elements this page can be asked to open.
    enum Kind : std::int32_t
    {
        kKind_Arrow = 0x0E
    };

    virtual ~UI_detailsPage();                                   // 00
    virtual void Reset();                                        // 01
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Press(UIHit* a_hit);                            // 10

    void SetUpText(UI_Text* a_text, std::uint32_t a_unk, std::int32_t a_size, std::int32_t a_style);
    void MoveLeft();
    void MoveRight();
    void MoveDown();
    void MoveUp();
    void ScrollDown(bool a_description);
    void ScrollUp(bool a_description);

    UI_Button3* Button(std::uint32_t a_index) const { return static_cast<UI_Button3* const*>(buttons.data)[a_index]; }

    std::uint64_t          unk68;          // 68
    BSTArray<UI_Button3*>  buttons;        // 70
    std::int32_t           focus;          // 88
    std::int32_t           previousFocus;  // 8C
    std::uint8_t           unk90[0x40];    // 90
    std::int32_t           selected;       // D0
    std::int32_t           buttonCount;    // D4
    std::uint64_t          unkD8;          // D8
    UI_Button3*            topButton;      // E0
    std::uint8_t           unkE8[0x18];    // E8
    DescriptionBox*        description;    // 100
    std::uint8_t           unk108[0x88];   // 108
    ImageScroller*         pictures;       // 190
};
static_assert(offsetof(UI_detailsPage, selected) == 0xD0, "UI_detailsPage::selected");
static_assert(offsetof(UI_detailsPage, topButton) == 0xE0, "UI_detailsPage::topButton");
static_assert(offsetof(UI_detailsPage, pictures) == 0x190, "UI_detailsPage::pictures");
