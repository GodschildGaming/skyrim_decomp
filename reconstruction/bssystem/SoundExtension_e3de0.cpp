// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the append step has the form of the community BSTArray::push_back.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_soundExtension_3273b58, DataExtension_17f7084: GUESS(low)
// 0xe3de0 g_soundExtension_3273b58 (initialiser)
// CI hash: 0xe3de0 ??__Eg_soundExtension_3273b58@@YAXXZ
// Adapted bodies: none in this file; the header names its own.
#include "SoundExtension_e3de0.h"

// One of the extensions the array holds.
extern const char DataExtension_17f7084[];

// Adds the extension to the known ones at start-up.
static SoundExtension g_soundExtension_3273b58(DataExtension_17f7084);
