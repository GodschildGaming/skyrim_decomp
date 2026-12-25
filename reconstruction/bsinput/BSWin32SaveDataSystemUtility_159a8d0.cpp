// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159a8d0 BSWin32SaveDataSystemUtility::GetSingleton
// CI hash: 0x159a8d0 ?GetSingleton@BSWin32SaveDataSystemUtility@@SAPEAV1@XZ
// Adapted bodies: none.
#include "BSWin32SaveDataSystemUtility_159a8d0.h"

// Returns the one save file helper, which is made on the first call.
BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility::GetSingleton()
{
    static BSWin32SaveDataSystemUtility singleton;
    return &singleton;
}
