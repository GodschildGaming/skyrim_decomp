// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the class and its destructor body follow the merged deleting twin 0x13faa0 (unmapped/support/SearchPage_13faa0).
// SPDX-License-Identifier: CC0-1.0
// 0x1612270 SearchPage::~SearchPage
// CI hash: 0x1612270 ??1SearchPage@@UEAA@XZ
// Adapted bodies: SearchPage::~SearchPage, from the merged unit unmapped/support/SearchPage_13faa0
#include "SearchPage_1612270.h"

// Clears the page widget, deletes the active entry and resets the timer; the two strings go with the members.
SearchPage::~SearchPage()
{
    ClearSearchPageWidget(widget58);
    if (entryD8 != nullptr) {
        delete entryD8;
    }
    timerE4 = -1.0f;
}
