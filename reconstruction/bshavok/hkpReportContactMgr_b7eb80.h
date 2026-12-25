// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpReportContactMgr: EXE_RTTI
// Factory: EXE_RTTI; the class of the virtual table that holds the function, in slot 3
// createContactMgr, hkpWorld, hkpEntity, hkpCollidable, ownerOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpContactMgr, type: CRASHLOGGER_PDB(59818@2026.10.24)
// GetOwner, world, unk00, unk18, a_world, a_entityA, a_entityB, a_collidableA, a_collidableB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkpContactMgr;
class hkpEntity;
class hkpWorld;

// A partial view of hkpCollidable: only the way back to the object it is part of.
struct hkpCollidable
{
    // The entity this collidable is a member of; the offset to it is negative.
    hkpEntity* GetOwner() const
    {
        return reinterpret_cast<hkpEntity*>(const_cast<std::uint8_t*>(unk00) + ownerOffset);
    }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
};
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");

class hkpContactMgr : public hkReferencedObject
{
public:
    std::int32_t type;  // 10
};
static_assert(sizeof(hkpContactMgr) == 0x18, "hkpContactMgr size");

// Manages the contact points between two bodies.
class hkpReportContactMgr : public hkpContactMgr
{
public:
    // Makes a manager for each new pair of bodies.
    class Factory : public hkReferencedObject
    {
    public:
        virtual hkpContactMgr* createContactMgr(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB);  // 03, compared: 0xb7eb80

        hkpWorld* world;  // 10
    };

    hkpReportContactMgr(hkpWorld* a_world, hkpEntity* a_entityA, hkpEntity* a_entityB);  // callee at 0xb7e510, declared only

    std::uint64_t unk18[4];  // 18
};
static_assert(sizeof(hkpReportContactMgr) == 0x38, "the size the factory asks for");
