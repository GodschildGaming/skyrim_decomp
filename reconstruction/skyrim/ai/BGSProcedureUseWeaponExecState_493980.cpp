// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: the body and the helper classes are copied from the matched 0x494230 (reconstruction/unmapped/support/BGSProcedureUseWeaponExecState_494230.cpp), whose destructor does the same work.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: 0x493980 from reconstruction/unmapped/support/BGSProcedureUseWeaponExecState_494230.cpp
// 0x493980 BGSProcedureUseWeaponExecState::Release
// CI hash: 0x493980 ?Release@BGSProcedureUseWeaponExecState@@UEAAXXZ
#include "BGSProcedureUseWeaponExecState_493980.h"

// Gives the two location objects and the procedure object back to their pools.
void BGSProcedureUseWeaponExecState::Release()
{
    UseWeaponLocation* const firstLoc = loc08;
    if (firstLoc != nullptr) {
        UseWeaponLocKey* const key = firstLoc->GetLocKey();
        UseWeaponLocPool* const pool = GetUseWeaponLocManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseLocation(firstLoc);
        }
    }
    loc08 = nullptr;

    UseWeaponLocation* const secondLoc = loc10;
    if (secondLoc != nullptr) {
        UseWeaponLocKey* const key = secondLoc->GetLocKey();
        UseWeaponLocPool* const pool = GetUseWeaponLocManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseLocation(secondLoc);
        }
    }
    loc10 = nullptr;

    UseWeaponProcObject* const proc = proc18;
    if (proc != nullptr) {
        UseWeaponProcKey* const key = proc->GetProcKey();
        UseWeaponProcPool* const pool = GetUseWeaponProcManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseProc(proc);
        }
    }
    proc18 = nullptr;
}
