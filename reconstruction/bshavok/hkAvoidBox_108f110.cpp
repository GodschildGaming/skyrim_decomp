// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling source through the included NiPointer.h).
// Code origin: written from the pinned image listing; the class form with its out-of-line base destructor and tagged deallocation follows the matched 0x10ee580 (reconstruction/bshavok/Owner10ee580.h), and the array that frees itself follows bhkCinfoArray (reconstruction/bshavok/bhkRigidBody.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108f110 hkAvoidBox::`scalar deleting destructor'
// CI hash: 0x108f110 ??_GhkAvoidBox@@UEAAPEAXI@Z
// Adapted bodies: the class form with its tagged deallocation, from reconstruction/bshavok/Owner10ee580.h (MIT); AvoidBoxHeapArray, from bhkCinfoArray in reconstruction/bshavok/bhkRigidBody.h (MIT).
#include "hkAvoidBox_108f110.h"

// Not compared: defined so that the compiler emits the virtual table and, beside it, the deleting destructor that is compared.
hkAvoidBox::hkAvoidBox()
{
}
