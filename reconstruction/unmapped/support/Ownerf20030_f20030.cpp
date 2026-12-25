// Source exposure: mixed (the pinned image listing; names from the included bscore/BSTSmartPointer.h, bscore/Unlockce0980.h and skyrim_shared/forms/TESObjectARMO_27e540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Find and Erase adapted from repository unit 0xfdacc0 (gamebryo/nimain/BSPortalGraph_fdacc0); the rest original, from the pinned image listing.
// 0xf20030 Ownerf20030::Functionf20030
// Adapted bodies: Find and Erase in the header, from repository unit 0xfdacc0
// CI hash: 0xf20030 ?Functionf20030@Ownerf20030@@QEAAXXZ
#include "Ownerf20030_f20030.h"

// Adds a reference to the held object to the global list, unless there is no object or the list already
// holds one. The reference is copied into the slot whose index the array's add step returns, and nowhere when
// that step returns none; guess: that is when the list cannot grow.
void Ownerf20030::Functionf20030()
{
    if (object.ptr && g_list331dc98.Find(object) == Listf20030::kNotFound) {
        g_list331dc98.push_back(object);
    }
}
