// Source exposure: mixed (the pinned image listing; through TESLevSpell_273310.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x273310 TESLevSpell_273310::~TESLevSpell_273310 (scalar deleting destructor)
// CI hash: 0x273310 ??_GTESLevSpell_273310@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "TESLevSpell_273310.h"

// Clears the form's data before the leveled list and the bound object are torn down.
TESLevSpell_273310::~TESLevSpell_273310()
{
    ClearData();
}
