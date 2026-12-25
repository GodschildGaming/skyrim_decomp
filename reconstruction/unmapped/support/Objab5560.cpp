// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/Objabeea0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab5560 Objab5560::Functionab5560
// CI hash: 0xab5560 ?Functionab5560@Objab5560@@QEAAPEAV1@XZ
// Adapted bodies: Functionab5560, after Objabeea0::Functionabeea0 (reconstruction/unmapped/support/Objabeea0.cpp).
#include "Objab5560.h"

#include "../../bshavok/Owneraa5f90.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Takes a new table, fills it with empty bytes, resets the two numbers and returns the object.
Objab5560* Objab5560::Functionab5560()
{
    table = hkContainerHeapAllocator::getAllocator().BlockAlloc(kTableBytes);
    Owneraa5f90::Functionaa5f90(table, kEmptyByte, kTableBytes);
    count = 0;
    mask = 0xF;
    return this;
}
