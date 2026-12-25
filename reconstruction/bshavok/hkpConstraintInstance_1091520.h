// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 Skyrim map names; Fallout 4 PDB names and sibling names through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from reconstruction/bshavok/hkpMalleableConstraintData_108fed0.cpp, which has the same body for another member, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ahkpConstraintInstance, setEntityA, setEntityB: SYMBOLS(tesv-2013-map)
// hkpConstraintInstance: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the members after the two bodies are left as bytes
// hkpConstraintOwner, hkpConstraintData, hkpModifierConstraintAtom, owner, data, constraintModifiers, entities: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity_1091520: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkpEntity, only its base class
// unk38, a_entity, kHavokConstraintContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

class hkpConstraintOwner;
class hkpConstraintData;
struct hkpModifierConstraintAtom;

// A body, hkpEntity in the program. The merged hkpEntity (hkpEntity_b4af40.h) has no base class and so
// no AddReference or RemoveReference, the only two functions used here.
class hkpEntity_1091520 : public hkReferencedObject
{
};

// Joins two bodies with one set of constraint data.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintOwner* owner;                       // 10
    hkpConstraintData* data;                         // 18
    hkpModifierConstraintAtom* constraintModifiers;  // 20
    hkpEntity_1091520* entities[2];                  // 28
    std::uint8_t unk38[0x38];                        // 38
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "entities offset");
static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance size");

// The engine's access class for constraint instances.
class ahkpConstraintInstance : public hkpConstraintInstance
{
public:
    void setEntityA(hkpEntity_1091520* a_entity);  // 0x1091520
    void setEntityB(hkpEntity_1091520* a_entity);  // 0x10915b0
};
