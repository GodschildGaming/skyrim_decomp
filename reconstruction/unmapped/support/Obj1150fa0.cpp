// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, over the shared array in bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1150fa0 Obj1150fa0::`scalar deleting destructor'
// CI hash: 0x1150fa0 ??_GObj1150fa0@@QEAAPEAXI@Z
// Adapted bodies: none in this file; the shared headers carry their own origin labels.
// DeleteObj1150fa0: GUESS(low) STANDIN
#include "Obj1150fa0.h"

// Makes the compiler emit the compared deleting destructor: it empties the array, then frees the object if asked to.
void DeleteObj1150fa0(Obj1150fa0* a_object)  // emission helper, not compared
{
    delete a_object;
}
