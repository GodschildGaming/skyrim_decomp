// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit for 0x494230 (unmapped/support/BGSProcedureUseWeaponExecState_494230.cpp), which compares the deleting form of the same destructor; checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4937b0 BGSProcedureUseWeaponExecState::~BGSProcedureUseWeaponExecState
// CI hash: 0x4937b0 ??1BGSProcedureUseWeaponExecState@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x494230 (reconstruction/unmapped/support/BGSProcedureUseWeaponExecState_494230.cpp)
#include "BGSProcedureUseWeaponExecState_4937b0.h"

// Gives both location objects and the procedure object back to their pools.
BGSProcedureUseWeaponExecState::~BGSProcedureUseWeaponExecState()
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
