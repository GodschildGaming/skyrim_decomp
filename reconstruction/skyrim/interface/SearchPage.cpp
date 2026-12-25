// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1611ae0 SearchPage::Cancel
// 0x1612390 SearchPage::Open
// kScreenWidth, kScreenHeight: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1611ae0 ?Cancel@SearchPage@@QEAA_NXZ
// CI hash: 0x1612390 ?Open@SearchPage@@QEAAXXZ
#include "SearchPage.h"

#include "HostValue.h"

namespace
{
    constexpr float kScreenWidth = 3840.0f;
    constexpr float kScreenHeight = 2160.0f;
}

// Closes the text input and forgets what was typed. The result is always false.
bool SearchPage::Cancel()
{
    SendHostEvent(kHostEvent_CloseText);
    input.Clear();
    SendHostEvent(kHostEvent_PlaySound, kCancelSound);
    return false;
}

// Starts with an empty text on a page that covers the screen.
void SearchPage::Open()
{
    isOpen = true;
    bounds.Set(0.0f, 0.0f, kScreenWidth, (g_unk20db8b8 + 1.0f) * kScreenHeight);
    SendHostEvent(kHostEvent_ResetText);
    unkA1 = false;
    input.Clear();
}
