// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 Skyrim map names; Fallout 4 PDB names and sibling names through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from reconstruction/bshavok/hkpConstraintInstance_1091520.cpp, which sets the other body, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10915b0 ahkpConstraintInstance::setEntityB
// CI hash: 0x10915b0 ?setEntityB@ahkpConstraintInstance@@QEAAXPEAVhkpEntity_1091520@@@Z
// Adapted bodies: none from outside this repository.
#include "hkpConstraintInstance_10915b0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the constraint code runs in.
constexpr std::uint32_t kHavokConstraintContext = 0x32;

// Replaces the second body: takes a reference to the new one and drops the one to the old.
void ahkpConstraintInstance::setEntityB(hkpEntity_1091520* a_entity)
{
    AutoMemContext context(kHavokConstraintContext);
    if (a_entity) {
        a_entity->AddReference();
    }
    if (entities[1]) {
        entities[1]->RemoveReference();
    }
    entities[1] = a_entity;
}
