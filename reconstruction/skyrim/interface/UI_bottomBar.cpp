// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e5090 UI_bottomBar::SetButtonActive
// 0x15e5420 UI_bottomBar::RemoveButton
// 0x15e5590 UI_bottomBar::SetButtonText
// 0x15e5840 UI_bottomBar::HitTest
// 0x15e6c50 UI_bottomBar::SetPage
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15e5090 ?SetButtonActive@UI_bottomBar@@QEAAXPEBD_N@Z
// CI hash: 0x15e5420 ?RemoveButton@UI_bottomBar@@QEAA_NPEBD@Z
// CI hash: 0x15e5590 ?SetButtonText@UI_bottomBar@@QEAAXPEBD0@Z
// CI hash: 0x15e5840 ?HitTest@UI_bottomBar@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
// CI hash: 0x15e6c50 ?SetPage@UI_bottomBar@@QEAAXPEAX@Z
#include "UI_bottomBar.h"

#include <cstring>

#include "PictureList.h"

// Turns all buttons with this label on or off.
void UI_bottomBar::SetButtonActive(const char* a_label, bool a_active)
{
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        for (std::uint32_t j = 0; j < static_cast<std::uint32_t>(Group(i)->items.size()); ++j) {
            Sizing::SizerItem* item = Group(i)->ItemAt(j);
            if (item && item->element && item->element->kind == UI_Button3::kButtonKind) {
                UI_Button3* button = static_cast<UI_Button3*>(item->element);
                if (std::strcmp(a_label, button->LabelText()) == 0) {
                    button->SetActive(a_active);
                }
            }
        }
    }
}

// Takes the first button with this label out of its group. False when there is none.
bool UI_bottomBar::RemoveButton(const char* a_label)
{
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        for (std::uint32_t j = 0; j < static_cast<std::uint32_t>(Group(i)->items.size()); ++j) {
            Sizing::SizerItem* item = Group(i)->ItemAt(j);
            if (item && item->element && item->element->kind == UI_Button3::kButtonKind) {
                UI_Button3* button = static_cast<UI_Button3*>(item->element);
                if (std::strcmp(a_label, button->LabelText()) == 0) {
                    return Group(i)->Unknown19(j);
                }
            }
        }
    }
    return false;
}

// Gives the first button with this label another one.
void UI_bottomBar::SetButtonText(const char* a_label, const char* a_text)
{
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        for (std::uint32_t j = 0; j < static_cast<std::uint32_t>(Group(i)->items.size()); ++j) {
            Sizing::SizerItem* item = Group(i)->ItemAt(j);
            if (item && item->element && item->element->kind == UI_Button3::kButtonKind) {
                UI_Button3* button = static_cast<UI_Button3*>(item->element);
                if (std::strcmp(a_label, button->LabelText()) == 0) {
                    button->SetLabelText(a_text);
                    return;
                }
            }
        }
    }
}

// Forgets the selected button, then asks the groups; the bar itself is hit when no button is.
bool UI_bottomBar::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    ClearSelection();
    if (!bounds.Contains(a_point)) {
        return false;
    }
    const UIPoint local = a_point - bounds.Corner();
    if (!sizer->HitTest(local, a_hit)) {
        a_hit->element = this;
        a_hit->kind = kind;
    }
    return true;
}

// Starts serving a page. Its first argument is kept as it is.
void UI_bottomBar::SetPage(void* a_page)
{
    unk58 = a_page;
    unk68 = false;
    picture->SetPicture(PictureList::Find(PictureList::kPicture_7));
    Arrange();
}
