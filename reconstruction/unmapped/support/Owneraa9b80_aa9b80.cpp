// Source exposure: mixed (the pinned image listing; generated/crashlogger_pdb/types/CRITICAL_SECTION.h, which draws on CrashLogger PDB types).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa9b80 Owneraa9b80::Owneraa9b80
// CI hash: 0xaa9b80 ??0Owneraa9b80@@QEAA@H@Z
// Adapted bodies: none.
#include "Owneraa9b80_aa9b80.h"

// Initialises the critical section held in this object with the spin count a_spinCount. A spin
// count of 0 is replaced by 1000 times the number Calleeab37d0 writes.
Owneraa9b80::Owneraa9b80(std::int32_t a_spinCount)
{
    if (a_spinCount == 0) {
        std::int32_t count;
        Calleeab37d0(&count);
        a_spinCount = count * kSpinsPerUnit;
    }
    InitializeCriticalSectionAndSpinCount(&section, a_spinCount);
}
