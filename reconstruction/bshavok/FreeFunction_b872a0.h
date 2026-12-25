// Source exposure: mixed (CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb872a0, Functionb830f0: GUESS(low); placeholder names
// ContactMgr_b872a0: STANDIN GUESS(low); that the object manages the contacts of a constraint is a guess from what its slot 0x10 returns
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low); virtual slots whose names are unknown
// hkpConstraintOwner, hkpConstraintOwner::AddConstraintToCriticalLockedIsland, hkpConstraintOwner::RemoveConstraintFromCriticalLockedIsland, hkpConstraintOwner::AddCallbackRequest, hkpConstraintOwner::CheckAccessRW: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance, a_constraint, a_request: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintAtom, AtomType, kModifier_MovingSurface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerator the code passes is declared
// a_contactMgr, a_owner, a_type, constraint: GUESS(low)
// g_timerName19f64b8, g_timerEnd19c09c0: GUESS(low); strings in the image, named by address
// hkReferencedObject, hkTimerSplitList: from hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstdint>

#include "hkpWorld_b5a190.h"

extern const char g_timerName19f64b8[];
extern const char g_timerEnd19c09c0[];

class hkpConstraintInstance;

struct hkpConstraintAtom
{
    enum AtomType
    {
        kModifier_MovingSurface = 0x1D,
    };
};

class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual void AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint);         // slot 0x3
    virtual void RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint);    // slot 0x4
    virtual void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);  // slot 0x5
    virtual void CheckAccessRW();                                                                  // slot 0x6
};

class ContactMgr_b872a0 : public hkReferencedObject
{
public:
    virtual void Slot03();                    // slot 0x3
    virtual void Slot04();                    // slot 0x4
    virtual void Slot05();                    // slot 0x5
    virtual void Slot06();                    // slot 0x6
    virtual void Slot07();                    // slot 0x7
    virtual void Slot08();                    // slot 0x8
    virtual void Slot09();                    // slot 0x9
    virtual void Slot0A();                    // slot 0xA
    virtual void Slot0B();                    // slot 0xB
    virtual void Slot0C();                    // slot 0xC
    virtual void Slot0D();                    // slot 0xD
    virtual void Slot0E();                    // slot 0xE
    virtual void Slot0F();                    // slot 0xF
    virtual hkpConstraintInstance* Slot10();  // slot 0x10; presumably returns the constraint of the contact
};

// callee at 0xb830f0; a guess: removes the modifier of the given type from the constraint
void Functionb830f0(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner, hkpConstraintAtom::AtomType a_type);

void Functionb872a0(ContactMgr_b872a0* a_contactMgr, hkpConstraintOwner& a_owner);
