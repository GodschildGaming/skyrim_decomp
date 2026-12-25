// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e470 Obj13e470::Function13e470
// CI hash: 0x13e470 ?Function13e470@Obj13e470@@QEAAXPEAVObject13e470@@@Z
// Adapted bodies: none.
#include "Obj13e470.h"

// Destroys an object in place; the object this is called on is not used.
void Obj13e470::Function13e470(Object13e470* a_object)
{
    a_object->~Object13e470();
}
