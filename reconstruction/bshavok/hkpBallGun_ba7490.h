// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBallGun, hkpWorld, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveEntity, hkQueue, Dequeue, _data, _capacity, _head, _tail, _elementsInUse, hkpGunListener, Unk00, Unk01, Unk02, Unk03, BodyRemoved, QuitGun, unk10, listeners, unk38, addedBodies: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject); hkpBallGun (hkpFirstPersonGun)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld;
class hkpEntity;

class hkpWorld
{
public:
    std::int32_t RemoveEntity(std::int32_t& a_result, hkpEntity* a_entity);  // callee at 0xb54d10
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

// A ring buffer.
template <class T>
struct hkQueue
{
    // Takes the oldest element out.
    T Dequeue()
    {
        T element = _data[_head];
        _head = _head + 1 == _capacity ? 0 : _head + 1;
        _elementsInUse--;
        return element;
    }

    T*           _data;           // 00
    std::int32_t _capacity;       // 08
    std::int32_t _head;           // 0C
    std::int32_t _tail;           // 10
    std::int32_t _elementsInUse;  // 14
};

class hkpGunListener
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void BodyRemoved(hkpEntity* a_body);
};

class hkpBallGun : public hkReferencedObject
{
public:
    virtual void QuitGun(hkpWorld* a_world);

    std::uint8_t             unk10[0x18];  // 10
    hkArray<hkpGunListener*> listeners;    // 28
    std::uint8_t             unk38[0x28];  // 38
    hkQueue<hkpEntity*>*     addedBodies;  // 60
};
