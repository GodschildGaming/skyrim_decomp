// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: setter of one callback member, stamped as a twin of matched 0x38cf10.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: CC0-1.0
// 0x15943a0 BSSystemMonitor_15943a0::SetCallback
// CI hash: 0x15943a0 ?SetCallback@BSSystemMonitor_15943a0@@QEAAXP6AXXZ@Z
#include "BSSystemMonitor_15943a0.h"

// Sets the function the monitor calls for one of its messages.
void BSSystemMonitor_15943a0::SetCallback(Callback a_callback)
{
    callback = a_callback;
}
