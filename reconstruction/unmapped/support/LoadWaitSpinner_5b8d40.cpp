// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the destructor follows the merged unit unmapped/support/LoadWaitSpinner_5b9290, which compares its deleting twin at 0x5b9290; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: LoadWaitSpinner::~LoadWaitSpinner from reconstruction/unmapped/support/LoadWaitSpinner_5b9290.cpp (CC0-1.0)
// 0x5b8d40 LoadWaitSpinner::~LoadWaitSpinner
// CI hash: 0x5b8d40 ??1LoadWaitSpinner@@UEAA@XZ
#include "LoadWaitSpinner_5b8d40.h"

// Takes the menu out of the three event sources it listens to.
LoadWaitSpinner::~LoadWaitSpinner()
{
    RemoveSpinnerSink40(gSpinnerSource40 + 0x18, static_cast<SpinnerEventSink40*>(this));
    RemoveSpinnerSink38(GetSpinnerSource38() + 0x08, static_cast<SpinnerEventSink38*>(this));
    RemoveSpinnerSink30(GetSpinnerSource30() + 0x08, static_cast<SpinnerEventSink30*>(this));
}
