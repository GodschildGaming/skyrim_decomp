// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x161fe60 UI_topBar::ctor
// Adapted bodies: none
#include "UI_topBar_161fe60.h"

// Builds the bar base, then clears the fields at 0x50, 0x68 and 0x70.
UI_topBar::UI_topBar()
{
    unk50 = 0U;
    unk70 = nullptr;
    unk68 = 0U;
}
