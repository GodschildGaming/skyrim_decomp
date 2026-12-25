// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h and FreeFunction_13052c0.h, which state their own sources).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the composite with a lock follows LockedComposite147a010 in Object147a010 of the open pull request #4040 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1421460::~Object1421460 from reconstruction/unmapped/support/Object130a390.cpp
// Object1421460, LockedComposite1421460, lock, buffer, unk1A0, unk1B0, unk1B8, callback: GUESS(low) STANDIN
// CompositeBase130a390, ChildBuffer130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// LockedDoubleBuffer1386b48, Lock13052c0: GUESS(low) STANDIN; declared in the included headers Owner1386b48.h and FreeFunction_13052c0.h
// bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the member is of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_13052c0.h"
#include "Object130a390.h"
#include "Owner1386b48.h"

// The composite with a lock for its children and a locked buffer. The merged Owner1386b48LockedComposite is the same class
// with its destructor declared only; here the destructor is part of the compared function, so it is left to the compiler.
class LockedComposite1421460 : public CompositeBase130a390
{
public:
    void Slot04() override;                 // 04, 0x12fc0e0
    void Slot07() override;                 // 07, 0x12fb5d0
    ChildBuffer130a390* Slot08() override;  // 08, 0x12fcab0
    ChildBuffer130a390* Slot09() override;  // 09, 0x12fcaa0

    Lock13052c0 lock;                  // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(LockedComposite1421460, lock) == 0xE0, "LockedComposite1421460::lock offset");
static_assert(offsetof(LockedComposite1421460, buffer) == 0xE8, "LockedComposite1421460::buffer offset");
static_assert(sizeof(LockedComposite1421460) == 0x178, "LockedComposite1421460 size");

// Tables: 0x1b131e0, 0x1b13230 and 0x1b13240.
class Object1421460 : public LockedComposite1421460, public Node130a390
{
public:
    ~Object1421460() override;     // compared: 0x1421460; the deleting destructor is at 0x1421560
    void Slot03() override;        // 03, 0x1421720
    bool Slot06() override;        // 06, 0x1421690: waits until the callback has been given away
    void AsyncSlot00() override;   // 0x1421670, for the base at 0x178: calls slot 5
    float AsyncSlot01() override;  // 0x1421960, for the base at 0x178: one when slot 6 returns true, else zero

    std::weak_ptr<void> unk1A0;  // 1A0, copied from an argument of the constructor that stores the tables
    void* unk1B0;                // 1B0, copied from an argument of that constructor
    void* unk1B8;                // 1B8, the queue the callback goes to when the work is done; without one it runs at once
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 1C0
};
static_assert(offsetof(Object1421460, unk1A0) == 0x1A0, "Object1421460::unk1A0 offset");
static_assert(offsetof(Object1421460, unk1B8) == 0x1B8, "Object1421460::unk1B8 offset");
static_assert(offsetof(Object1421460, callback) == 0x1C0, "Object1421460::callback offset");
static_assert(sizeof(Object1421460) == 0x1D0, "Object1421460 size");
