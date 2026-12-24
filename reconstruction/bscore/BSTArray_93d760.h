// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::End, BSTArrayIterator, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); declared in the included headers
// Notification: CRASHLOGGER_PDB(59818@2026.10.24); the 2013 map calls it HUDNotifications::NotificationInfo and lists End for an array of it
#pragma once

#include "../bsscript/Script_3463b0.h"
#include "../generated/crashlogger_pdb/types/Notification.h"

static_assert(sizeof(BSTArray<Notification, BSTArrayHeapAllocator>) == 0x18, "array size");
