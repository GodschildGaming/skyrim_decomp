// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x1603f30 UI_Tabs1603f30::OnTabEvent
// CI hash: 0x1603f30 ?OnTabEvent@UI_Tabs1603f30@@QEAAXAEBUTabEvent@@@Z
// 0x1616d00 UI_Tabs1616d00::OnTabEvent
// CI hash: 0x1616d00 ?OnTabEvent@UI_Tabs1616d00@@QEAAXAEBUTabEvent@@@Z
#include "UI_Tabs1603f30.h"

// Switches to the tab that was pressed.
void UI_Tabs1603f30::OnTabEvent(const TabEvent& a_event)
{
    if (a_event.action == kPressed && a_event.button == kPrimaryButton) {
        tabs[current]->SetActive(false);
        current = a_event.index;
        tabs[current]->SetActive(true);
    }
}

// The same for the second tab bar.
void UI_Tabs1616d00::OnTabEvent(const TabEvent& a_event)
{
    if (a_event.action == kPressed && a_event.button == kPrimaryButton) {
        tabs[current]->SetActive(false);
        current = a_event.index;
        tabs[current]->SetActive(true);
    }
}
