// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd0cf40 Valued0cf40::Resetd0cf40
// CI hash: 0xd0cf40 ?Resetd0cf40@Valued0cf40@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Valued0cf40.h"

// Drops the reference of a value unless its type holds none. The types are known by number only.
void Valued0cf40::Resetd0cf40()
{
    if (type == 0 || type == 1 || type == 2 || type == 3 || type == 4 || type == 6 || type == 8 || type == 9) {
        return;
    }
    Dropd0cf40();
}
