// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the shape of FreeFunction_3969d0 follows the merged unit bsscript/GlobalRefs3d8900_3d8900.cpp (0x3d8900); FreeHandle is adapted from the merged unit bssystem/BSPointerHandleManager_1c7bb0.cpp (0x1c7bb0); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FreeFunction_3969d0 from GlobalRefs3d8900::Function3d8900 (reconstruction/bsscript/GlobalRefs3d8900_3d8900.cpp); BSPointerHandleManager::FreeHandle from reconstruction/bssystem/BSPointerHandleManager_1c7bb0.cpp
// BSPointerHandleManager, BSPointerHandleManager::FreeHandle, BSWriteLockGuard, HandleTableEntry, kIndexMask, kAgeMask, kInUseMask, kInvalidFreeIndex, g_freeListHead, g_freeListTail, g_handleLock, g_handleTable: from bssystem/BSPointerHandleManager_1c7bb0.h, labelled there
// RefOwner3d8900, RefHandle3d8900, MakeHandle2f60c0: from bsscript/GlobalRefs3d8900_3d8900.h, labelled there
// FreeFunction_3969d0, g_ref31e0208, a_handle, handle, lock, index, age, entry, released: GUESS(low)
#pragma once

#include "../../bsscript/GlobalRefs3d8900_3d8900.h"
#include "../../bssystem/BSPointerHandleManager_1c7bb0.h"

extern RefOwner3d8900* g_ref31e0208;

// Drops the global reference together with the handle of the object it holds.
void FreeFunction_3969d0();  // compared: 0x3969d0
