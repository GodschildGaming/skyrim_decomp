// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h, MIT) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEaseConstraintsAction: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor stores the virtual table that carries this type
// hkpEaseConstraintsAction::~hkpEaseConstraintsAction, duration, timePassed, originalConstraints, originalLimits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpArrayAction: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its other virtual slots are left out
// hkpArrayAction::~hkpArrayAction, entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// OwningArray_b7f410, hkpEntity, hkArray, hkpAction: from hkpWorldOperationQueue_b7f410.h, bshavok/hkArray.h and hkpBinaryAction_c2e4f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkpBinaryAction_c2e4f0.h"
#include "bshavok/hkpWorldOperationQueue_b7f410.h"

class hkpConstraintInstance;

// An action on a list of bodies.
class hkpArrayAction : public hkpAction
{
public:
    // Presumably releases the bodies and frees the list; 0xc41450 calls it last.
    ~hkpArrayAction() override;  // callee at 0xca1b20

    hkArray<hkpEntity*> entities;  // 30
};
static_assert(offsetof(hkpArrayAction, entities) == 0x30, "hkpArrayAction::entities offset");
static_assert(sizeof(hkpArrayAction) == 0x40, "hkpArrayAction size");

// Presumably loosens the limits of some constraints and eases them back over a time.
class hkpEaseConstraintsAction : public hkpArrayAction
{
public:
    // Destroys the two arrays, last one first, then the array action.
    ~hkpEaseConstraintsAction() override;  // compared: 0xc41450

    float                                      duration;             // 40
    float                                      timePassed;           // 44
    OwningArray_b7f410<hkpConstraintInstance*> originalConstraints;  // 48
    OwningArray_b7f410<float>                  originalLimits;       // 58
};
static_assert(offsetof(hkpEaseConstraintsAction, originalConstraints) == 0x48, "hkpEaseConstraintsAction::originalConstraints offset");
static_assert(offsetof(hkpEaseConstraintsAction, originalLimits) == 0x58, "hkpEaseConstraintsAction::originalLimits offset");
static_assert(sizeof(hkpEaseConstraintsAction) == 0x68, "hkpEaseConstraintsAction size");
