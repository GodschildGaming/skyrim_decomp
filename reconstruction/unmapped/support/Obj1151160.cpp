// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the twin 0x1150fa0 (unmapped/support/Obj1150fa0): same body, own placeholder names; the element and object sizes are this function's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1151160 Obj1151160::`scalar deleting destructor'
// CI hash: 0x1151160 ??_GObj1151160@@QEAAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0x1150fa0 (unmapped/support/Obj1150fa0.cpp); the shared headers carry their own origin labels.
// DeleteObj1151160: GUESS(low) STANDIN
#include "Obj1151160.h"

// Makes the compiler emit the compared deleting destructor: it empties the array, then frees the object if asked to.
void DeleteObj1151160(Obj1151160* a_object)  // emission helper, not compared
{
    delete a_object;
}
