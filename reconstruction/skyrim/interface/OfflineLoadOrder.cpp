// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15df6a0 OfflineLoadOrder::UpdateHints
// 0x15df9a0 OfflineLoadOrder::FocusList
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15df6a0 ?UpdateHints@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df9a0 ?FocusList@OfflineLoadOrder@@QEAAXXZ
#include "OfflineLoadOrder.h"

#include "HostValue.h"

// Shows the hints that fit the marked line. The first line cannot be changed.
void OfflineLoadOrder::UpdateHints()
{
    LoadOrderEntry* entry = list->Entry(list->selected);
    if (entry) {
        if (list->selected != 0) {
            bar->SetHintText(UI_bottomBar::kHint_3, Localize(!entry->content->unkE1 ? "EnableMod" : "DisableMod"));
            bar->ShowHint(UI_bottomBar::kHint_2);
            bar->ShowHint(UI_bottomBar::kHint_0);
            bar->ShowHint(UI_bottomBar::kHint_3);
        } else {
            bar->HideHint(UI_bottomBar::kHint_2);
            bar->HideHint(UI_bottomBar::kHint_0);
            bar->HideHint(UI_bottomBar::kHint_3);
        }
        bar->sizer->Layout();
    }
}

// Gives the focus back to the list when the description has it.
// NOTE: the marked line is used without a null test, as in the original.
void OfflineLoadOrder::FocusList()
{
    if (focus == kFocus_Description) {
        focus = kFocus_List;
        list->Entry(list->selected)->selected = true;
        description->SetFocus(false);
    }
}
