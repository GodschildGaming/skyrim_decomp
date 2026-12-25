// Source exposure: mixed (community headers; a CrashLogger PDB name; the pinned image listing).
// Code origin: original; the static object is read from the pinned image listing, its type is the template in BSTSmallArray_8be00.h (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array20cc870: GUESS(low)
// BSXAudio2Audio::CreateMonitor: CRASHLOGGER_PDB(59818@2026.10.24); the name of 0xcd7cc0, cited in a comment only
// 0xe3d10 g_array20cc870 (initializer)
// CI hash: 0xe3d10 ??__Eg_array20cc870@@YAXXZ
// Adapted bodies: none.
#include "BSTSmallArray_e3d10.h"

// Its elements are not identified, only the 0x80 bytes of inline storage. 0xcd7470 and 0xcd7cc0 use it; CrashLogger calls the second BSXAudio2Audio::CreateMonitor.
static BSTSmallArray<0x80> g_array20cc870;
