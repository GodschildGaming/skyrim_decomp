// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x242410 Visitor242410::Visit242410
// CI hash: 0x242410 ?Visit242410@Visitor242410@@UEAAHPEAUEntry242410@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Visitor242410.h"

// Stops the visit and records success once an entry has one of the wanted flags.
int Visitor242410::Visit242410(Entry242410* a_entry)
{
    if (a_entry->GetFlags242410() & mask) {
        found = true;
        return 0;
    }
    return 1;
}
