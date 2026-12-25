// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 Skyrim map names; Fallout 4 PDB names and sibling names through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from reconstruction/bshavok/hkpMalleableConstraintData_108fed0.cpp, which has the same body for another member, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1091520 ahkpConstraintInstance::setEntityA
// CI hash: 0x1091520 ?setEntityA@ahkpConstraintInstance@@QEAAXPEAVhkpEntity_1091520@@@Z
// Adapted bodies: none from outside this repository.
#include "hkpConstraintInstance_1091520.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the constraint code runs in.
constexpr std::uint32_t kHavokConstraintContext = 0x32;

// Replaces the first body: takes a reference to the new one and drops the one to the old.
void ahkpConstraintInstance::setEntityA(hkpEntity_1091520* a_entity)
{
    AutoMemContext context(kHavokConstraintContext);
    if (a_entity) {
        a_entity->AddReference();
    }
    if (entities[0]) {
        entities[0]->RemoveReference();
    }
    entities[0] = a_entity;
}
