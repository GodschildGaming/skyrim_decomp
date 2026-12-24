// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x921f0 g_registrar921f0 (initializer)
// CI hash: 0x921f0 ??__Eg_registrar921f0@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Registrar921f0.h"

// Registers the pair of callbacks under identifier 4.
Registrar921f0 g_registrar921f0(4, First921f0, nullptr, Third921f0);
