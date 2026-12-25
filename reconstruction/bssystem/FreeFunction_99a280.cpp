// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the table entry follows Function3df5c0 in bssystem/FreeFunction_3df5c0 of pull request 4172 at 718529bc42 (same contributor, MIT) and the merged unit bssystem/BSPointerHandleManager_1c7bb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseHandle99a280 from Function3df5c0 (bssystem/FreeFunction_3df5c0.cpp, pull request 4172 at 718529bc42, same contributor, MIT), which follows BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in this repository.
// 0x99a280 FreeFunction_99a280
#include "FreeFunction_99a280.h"

// Releases the table entry of the global handle and clears the handle.
void FreeFunction_99a280()
{
    ReleaseHandle99a280(g_handle3258c08);
}
