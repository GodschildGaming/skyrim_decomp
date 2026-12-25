// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpBroadPhaseBorder, hkpWorldDeletionListener, hkpPhantomOverlapListener, hkpWorldPostSimulationListener: EXE_RTTI
// worldDeletedCallback, world: CRASHLOGGER_PDB(59818@2026.10.24)
// Worldb7cca0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld, whose merged declarations do not have the two functions together
// RemoveWorldDeletionListener, RemoveWorldPostSimulationListener, a_listener, a_world: GUESS(low); the CrashLogger PDB has placeholders for the two functions; the names follow the listener each is given
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

class hkpWorldDeletionListener;
class hkpWorldPostSimulationListener;

class Worldb7cca0
{
public:
    void RemoveWorldDeletionListener(hkpWorldDeletionListener* a_listener);              // callee at 0xb59560, declared only
    void RemoveWorldPostSimulationListener(hkpWorldPostSimulationListener* a_listener);  // callee at 0xb591a0, declared only
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener();                       // 00
    virtual void worldDeletedCallback(Worldb7cca0* a_world) = 0;  // 01
};

// Only the destructors of the other two listeners are declared.
class hkpPhantomOverlapListener
{
public:
    virtual ~hkpPhantomOverlapListener();
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();
};

class hkpBroadPhaseBorder : public hkReferencedObject,
                            public hkpWorldDeletionListener,
                            public hkpPhantomOverlapListener,
                            public hkpWorldPostSimulationListener
{
public:
    ~hkpBroadPhaseBorder() override;
    void worldDeletedCallback(Worldb7cca0* a_world) override;  // compared: 0xb7cca0

    Worldb7cca0* world;  // 28
};
static_assert(offsetof(hkpBroadPhaseBorder, world) == 0x28, "hkpBroadPhaseBorder::world offset");
