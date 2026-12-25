// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpPhysicsSystem_b7afa0.h, the 2013 symbol map and the FNV and Fallout 3 siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction, hkpAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the destructor in the class table of hkpArrayAction releases the same array
// hkpEntity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its counted base matters here
// world, island, userData, name, entities, hkpWorld, hkpSimulationIsland: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name is a string class there, shown as its pointer
// Functionca19a0, Functionb5c130, a_removed, a_world, a_action: GUESS(low)
// hkReferencedObject, RemoveReference, RemoveAt: from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkpPhysicsSystem_b7afa0.h, labelled there
// hkArray, hkArraySearch: from bshavok/hkArray.h and bshavok/hkArraySearch.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArraySearch.h"
#include "bshavok/hkpPhysicsSystem_b7afa0.h"

class hkpWorld;
class hkpSimulationIsland;

// A body in the simulation.
class hkpEntity : public hkReferencedObject
{
};

// The base of all actions.
class hkpAction : public hkReferencedObject
{
public:
    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    const char*          name;      // 28
};
static_assert(offsetof(hkpAction, world) == 0x10, "hkpAction::world offset");
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// An action that works on a list of bodies.
class hkpArrayAction : public hkpAction
{
public:
    // Takes a body off the list and gives up the reference to it.
    void Functionca19a0(hkpEntity* a_removed);  // compared: 0xca19a0

    hkArray<hkpEntity*> entities;  // 30
};
static_assert(offsetof(hkpArrayAction, entities) == 0x30, "hkpArrayAction::entities offset");
static_assert(sizeof(hkpArrayAction) == 0x40, "the size its deleting destructor passes to the delete");

// guess: unlinks the action from the body in the world.
void Functionb5c130(hkpWorld* a_world, hkpArrayAction* a_action, hkpEntity* a_removed);  // callee at 0xb5c130
