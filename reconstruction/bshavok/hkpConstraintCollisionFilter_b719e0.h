// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintListener, hkpWorld, hkpPairCollisionFilter, hkpConstraintCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::constraintListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddConstraintListener, unk000, unk48, AddedToWorld, IndexOf: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
};

class hkpWorld
{
public:
    void AddConstraintListener(hkpConstraintListener* a_listener);  // callee at 0xb58d80

    std::uint8_t                    unk000[0x1D8];        // 000
    hkArray<hkpConstraintListener*> constraintListeners;  // 1D8
};

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    std::uint8_t unk48[0x18];  // 48
};

class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener
{
public:
    virtual void AddedToWorld(hkpWorld* a_world);
};

// The place of a listener in the list, or -1.
inline int IndexOf(const hkArray<hkpConstraintListener*>& a_listeners, hkpConstraintListener* const& a_listener)
{
    const int size = a_listeners._size;
    for (int i = 0; i < size; i++) {
        if (a_listeners._data[i] == a_listener) {
            return i;
        }
    }
    return -1;
}
