// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpPhysicsSystem_b7afa0.h, the 2013 symbol map and the FNV and Fallout 3 siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca19a0 hkpArrayAction::Functionca19a0
// CI hash: 0xca19a0 ?Functionca19a0@hkpArrayAction@@QEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
#include "hkpArrayAction_ca19a0.h"

// Tells the world, if there is one, then takes the body out of the array, moves the last entry into its place and
// gives up the reference to the body.
void hkpArrayAction::Functionca19a0(hkpEntity* a_removed)
{
    if (world) {
        Functionb5c130(world, this, a_removed);
    }
    // NOTE: original does not check that the body was found
    RemoveAt(entities, hkArraySearch::IndexOf(entities, a_removed));
    a_removed->RemoveReference();
}
