// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: written from this author's unit for 0xe3de0 (bssystem/SoundExtension_e3de0), same change, with the address of the text and the global of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_soundExtension_3273b68, DataExtension_17f708c: GUESS(low)
// 0xe3e80 g_soundExtension_3273b68 (initialiser)
// CI hash: 0xe3e80 ??__Eg_soundExtension_3273b68@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xe3de0 (bssystem/SoundExtension_e3de0).
#include "SoundExtension_e3e80.h"

// One of the extensions the array holds.
extern const char DataExtension_17f708c[];

// Adds the extension to the known ones at start-up.
static SoundExtension g_soundExtension_3273b68(DataExtension_17f708c);
