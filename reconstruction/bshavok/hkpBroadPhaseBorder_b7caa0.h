// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantom, hkpPhantomOverlapListener, hkpWorldDeletionListener, hkpWorld, hkpBroadPhaseBorder: EXE_RTTI STANDIN; only what these functions need is declared
// Unk00, Functionb56780, Functionb6f710, WorldRemovedCallback, Deactivate, unk20, world, phantoms: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpPhantom (hkpWorldObject); hkpBroadPhaseBorder (hkpWorldPostSimulationListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom;
class hkpPhantomOverlapListener;
class hkpWorldDeletionListener;

class hkpWorld
{
public:
    void Functionb56780(hkpPhantom* const* a_phantoms, std::int32_t a_numPhantoms);
};

class hkpPhantom : public hkReferencedObject
{
public:
    void Functionb6f710(hkpPhantomOverlapListener* a_listener);
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener();
    virtual void WorldRemovedCallback(hkpWorld* a_world);
};

class hkpPhantomOverlapListener
{
public:
    virtual void Unk00();
};

class hkpBroadPhaseBorder : public hkReferencedObject, public hkpWorldDeletionListener, public hkpPhantomOverlapListener
{
public:
    virtual void Deactivate();

    std::uint8_t unk20[0x8];   // 20
    hkpWorld*    world;        // 28
    hkpPhantom*  phantoms[6];  // 30
};
