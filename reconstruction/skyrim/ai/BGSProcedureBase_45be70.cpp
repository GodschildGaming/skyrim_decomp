// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from fo4-private through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the loop form follows the matched 0x45c550 (reconstruction/unmapped/support/FreeFunction_45c550.h).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x45be70 BGSProcedureBase::ConvertDataSlots
// CI hash: 0x45be70 ?ConvertDataSlots@BGSProcedureBase@@UEAAXPEBVBGSPackageDataList@@_N@Z
#include "BGSProcedureBase_45be70.h"

// Switches the data slots between ids and pointers, unless they already have the wanted form.
void BGSProcedureBase::ConvertDataSlots(const BGSPackageDataList* a_list, bool a_toPointers)
{
    if (a_toPointers) {
        slots.ToPointers(a_list);
    } else {
        slots.ToUIDs(a_list);
    }
}
