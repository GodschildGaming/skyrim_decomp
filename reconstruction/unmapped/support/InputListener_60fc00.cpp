// Source exposure: mixed (the pinned image listing; through BSWin32SystemUtility_1598ef0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x60fc00 InputListener_60fc00::InputListener_60fc00
// CI hash: 0x60fc00 ??0InputListener_60fc00@@QEAA@XZ
// Adapted bodies: none.
#include "InputListener_60fc00.h"

// Makes sure the system utility exists and asks the services to report to Function60fc70.
InputListener_60fc00::InputListener_60fc00()
{
    BSWin32SystemUtility::GetProcessUtility();
    GetServices15999d0()->callback = Function60fc70;
}
