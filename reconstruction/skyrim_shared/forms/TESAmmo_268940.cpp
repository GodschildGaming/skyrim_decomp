// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x268940 TESAmmo::~TESAmmo
// CI hash: 0x268940 ??1TESAmmo@@UEAA@XZ
// Adapted bodies: none
// The CrashLogger PDB (59818@2026.10.24) has TESAmmo::ctor at this address; the tables of the class are stored first and
// the parts are then released in reverse order, so it is the destructor.
#include "TESAmmo_268940.h"

// Has no cleanup of its own: releases the string at 0x120, then hands over to the base classes, last declared first.
TESAmmo::~TESAmmo()
{
}
