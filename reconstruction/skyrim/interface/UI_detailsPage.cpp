// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15c6ce0 UI_detailsPage::MoveRight
// 0x15c6dc0 UI_detailsPage::MoveLeft
// 0x15c6ea0 UI_detailsPage::MoveDown
// 0x15c6f80 UI_detailsPage::MoveUp
// 0x15c7240 UI_detailsPage::ScrollUp
// 0x15cbf60 UI_detailsPage::SetUpText
// kPictureRow: GUESS(low)
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15c6ce0 ?MoveRight@UI_detailsPage@@QEAAXXZ
// CI hash: 0x15c6dc0 ?MoveLeft@UI_detailsPage@@QEAAXXZ
// CI hash: 0x15c6ea0 ?MoveDown@UI_detailsPage@@QEAAXXZ
// CI hash: 0x15c6f80 ?MoveUp@UI_detailsPage@@QEAAXXZ
// CI hash: 0x15c7240 ?ScrollUp@UI_detailsPage@@QEAAX_N@Z
// CI hash: 0x15cbf60 ?SetUpText@UI_detailsPage@@QEAAXPEAVUI_Text@@IHH@Z
#include "UI_detailsPage.h"

#include "HostValue.h"

namespace
{
    // The number the row of pictures has after the buttons.
    constexpr std::int32_t kPictureRow = 4;
}

// Goes from the buttons to the description, or to the next picture.
void UI_detailsPage::MoveRight()
{
    if (focus != kFocus_LargePicture && selected < buttonCount) {
        focus = kFocus_Description;
        Button(selected)->SetSelected(false);
        description->SetFocus(true);
    } else {
        pictures->Next();
    }
}

// Goes back to the buttons, or to the picture before.
void UI_detailsPage::MoveLeft()
{
    if (focus == kFocus_LargePicture) {
        pictures->Previous();
        return;
    }
    if (selected < buttonCount) {
        focus = kFocus_Buttons;
        Button(selected)->SetSelected(true);
        description->SetFocus(false);
        return;
    }
    pictures->Previous();
}

// Moves the focus down by one, or scrolls the description.
void UI_detailsPage::MoveDown()
{
    if (focus == kFocus_Top) {
        focus = kFocus_Buttons;
        topButton->SetSelected(false);
        Button(selected)->SetSelected(true);
    } else if (focus == kFocus_Buttons) {
        const std::int32_t count = buttonCount;
        std::int32_t next = selected + 1;
        if (next > count) {
            next = kPictureRow;
        }
        if (next != selected) {
            Button(selected)->SetSelected(false);
            selected = next;
            if (next < count) {
                Button(next)->SetSelected(true);
            } else {
                pictures->SetFocus(true);
            }
        }
    } else if (focus == kFocus_Description) {
        description->ScrollOn();
    }
}

// Moves the focus up by one, or scrolls the description.
void UI_detailsPage::MoveUp()
{
    if (focus == kFocus_Buttons) {
        const std::int32_t previous = selected - 1;
        if (previous < 0) {
            Button(selected)->SetSelected(false);
            topButton->SetSelected(true);
            focus = kFocus_Top;
        } else if (previous != selected) {
            if (selected < buttonCount) {
                Button(selected)->SetSelected(false);
                selected = previous;
                Button(previous)->SetSelected(true);
            } else {
                selected = buttonCount - 1;
                Button(selected)->SetSelected(true);
                pictures->SetFocus(false);
            }
        }
    } else if (focus == kFocus_Description) {
        description->ScrollBack();
    }
}

// Scrolls the description, or moves the focus up by one with a sound.
void UI_detailsPage::ScrollUp(bool a_description)
{
    if (a_description) {
        description->ScrollBack();
        return;
    }
    if (focus == kFocus_Buttons) {
        const std::int32_t previous = selected - 1;
        if (previous < 0) {
            Button(selected)->SetSelected(false);
            topButton->SetSelected(true);
            focus = kFocus_Top;
            SendHostEvent(kHostEvent_PlaySound, kFocusSound);
        } else if (previous != selected) {
            SendHostEvent(kHostEvent_PlaySound, kFocusSound);
            if (selected < buttonCount) {
                Button(selected)->SetSelected(false);
                selected = previous;
                Button(previous)->SetSelected(true);
            } else {
                selected = buttonCount - 1;
                Button(selected)->SetSelected(true);
                pictures->SetFocus(false);
            }
        }
    }
}

// Gives a text the letters of the page. The second argument is not used.
void UI_detailsPage::SetUpText(UI_Text* a_text, std::uint32_t a_unk, std::int32_t a_size, std::int32_t a_style)
{
    a_text->ResetFont();
    a_text->SetFontSize(static_cast<float>(a_size));
    a_text->SetStyle(a_style);
    a_text->SetUnkA4(0);
}
