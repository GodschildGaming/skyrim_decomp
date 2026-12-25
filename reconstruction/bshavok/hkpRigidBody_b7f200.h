// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives no real name for the function
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags, hkpAgentNnEntry, hkpLinkedCollidable, CollisionEntry, agentEntry, partner, collisionEntries, collidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb7f200, Functionc07070, unk00, unk000, unk0A0, a_entry, a_context, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpAgentNnEntry;

template <class T>
class hkArray
{
public:
    T* _data;                        // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// A collidable with the list of the collisions it takes part in.
class hkpLinkedCollidable
{
public:
    struct CollisionEntry
    {
        hkpAgentNnEntry* agentEntry;   // 00
        hkpLinkedCollidable* partner;  // 08
    };

    std::uint8_t unk00[0x70];                  // 00
    hkArray<CollisionEntry> collisionEntries;  // 70
};
static_assert(offsetof(hkpLinkedCollidable, collisionEntries) == 0x70, "collisionEntries offset");
static_assert(sizeof(hkpLinkedCollidable) == 0x80, "hkpLinkedCollidable size");

// Called but not reconstructed here (0xc07070).
void Functionc07070(hkpAgentNnEntry* a_entry, void* a_context);

class hkpRigidBody
{
public:
    void Functionb7f200(void* a_context);  // compared: 0xb7f200

    std::uint8_t unk000[0x20];       // 000
    hkpLinkedCollidable collidable;  // 020
    std::uint8_t unk0A0[0x230];      // 0A0
};
static_assert(offsetof(hkpRigidBody, collidable) == 0x20, "collidable offset");
static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody size");
