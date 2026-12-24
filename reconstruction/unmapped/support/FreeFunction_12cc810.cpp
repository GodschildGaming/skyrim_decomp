// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x9c5850 (unmapped/support/Obj9c5850): the call that passes a member behind the argument; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x9c5850 (unmapped/support/Obj9c5850.cpp)
// 0x12cc810 Function12cc810
// CI hash: 0x12cc810 ?Function12cc810@@YAXPEAUState_12ccf90@@PEAX@Z
#include "FreeFunction_12cc810.h"

// Calls the merged helper for the slot at 0x28 of the state, with the argument in front.
void Function12cc810(State_12ccf90* a_state, void* a_table)
{
    Function12cdfa0(a_table, &a_state->ptr28);
}
