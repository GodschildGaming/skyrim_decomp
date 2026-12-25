// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, also through the included merged headers; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction, entities, hkpEntity, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the bases are left out and their storage is declared here
// addEntity, AttachActionToEntity, PushBack_ca1920, a_array, world, unk08, unk18, unk20, unk28, g_containerAllocator20bce08, a_action, a_entity: GUESS(low)
// hkArray, hkArrayUtil, hkMemoryAllocator, hkReferencedObject: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkReferencedObject_aa26b0.h"

class hkpArrayAction;

class hkpEntity : public hkReferencedObject
{
};

class hkpWorld
{
public:
    void AttachActionToEntity(hkpArrayAction* a_action, hkpEntity* a_entity);  // callee at 0xb5c060
};

// An action on a list of entities, each of which it keeps alive.
class hkpArrayAction
{
public:
    virtual ~hkpArrayAction();

    void addEntity(hkpEntity* a_entity);  // compared: 0xca1920

    std::uint64_t       unk08;     // 08
    hkpWorld*           world;     // 10
    void*               unk18;     // 18
    std::uint64_t       unk20;     // 20
    char*               unk28;     // 28
    hkArray<hkpEntity*> entities;  // 30
};
static_assert(offsetof(hkpArrayAction, world) == 0x10, "world offset");
static_assert(sizeof(hkpArrayAction) == 0x40, "hkpArrayAction size");

// The allocator of Havok's containers.
extern hkMemoryAllocator g_containerAllocator20bce08;

// Adds an entity at the end of a list, making room for it first when the list is full.
inline void PushBack_ca1920(hkArray<hkpEntity*>& a_array, hkpEntity* const& a_entity)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(g_containerAllocator20bce08, &a_array, sizeof(hkpEntity*));
    }
    a_array._data[a_array._size++] = a_entity;
}
