// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h and FreeFunction_13052c0.h, which state their own sources).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object1479b90 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object147a010::~Object147a010 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object1479b90 of the open pull request #4026
// Object147a010, LockedComposite147a010, lock, buffer, socketHandle, unk1A8, callback, unk1C8, closedFlag, flag1D1, flag1D2, event: GUESS(low) STANDIN
// CompositeBase130a390, ChildBuffer130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// LockedDoubleBuffer1386b48, Lock13052c0: GUESS(low) STANDIN; declared in the included headers Owner1386b48.h and FreeFunction_13052c0.h
// bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_13052c0.h"
#include "Object130a390.h"
#include "Owner1386b48.h"

// The composite with a lock for its children and a locked buffer. The merged Owner1386b48LockedComposite is the same class
// with its destructor declared only; here the destructor is part of the compared function, so it is left to the compiler.
class LockedComposite147a010 : public CompositeBase130a390
{
public:
    void Slot04() override;                 // 04, 0x12fc0e0
    void Slot07() override;                 // 07, 0x12fb5d0
    ChildBuffer130a390* Slot08() override;  // 08, 0x12fcab0
    ChildBuffer130a390* Slot09() override;  // 09, 0x12fcaa0

    Lock13052c0 lock;                  // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(LockedComposite147a010, lock) == 0xE0, "LockedComposite147a010::lock offset");
static_assert(offsetof(LockedComposite147a010, buffer) == 0xE8, "LockedComposite147a010::buffer offset");
static_assert(sizeof(LockedComposite147a010) == 0x178, "LockedComposite147a010 size");

// A job that waits for a socket. Tables: 0x1b1f460, 0x1b1f4b0 and 0x1b1f4c0. The merged SocketHolder147a550 is a view of it
// from the function that closes the socket.
class Object147a010 : public LockedComposite147a010, public Node130a390
{
public:
    ~Object147a010() override;                  // compared: 0x147a010, its deleting destructor; the complete one is at 0x1479b90
    void Slot03() override;                     // 03, 0x147ab50
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147af90
    bool Slot06() override;                     // 06, 0x147a670
    void AsyncSlot00() override;                // 0x147a500, for the base at 0x178: calls slot 5
    float AsyncSlot01() override;               // 0x147b1a0, for the base at 0x178

    std::uint64_t socketHandle;                    // 1A0, all bits set while there is none
    bnet::UniquePtr<void> unk1A8;                  // 1A8
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 1B8
    void* unk1C8;                                  // 1C8
    // volatile: the function at 0x147a550 sets it with an atomic exchange.
    volatile bool closedFlag;  // 1D0
    bool flag1D1;              // 1D1
    // volatile: the function at 0x147bc10 writes it with an atomic exchange.
    volatile bool flag1D2;                         // 1D2
    std::unique_ptr<void, void (*)(void*)> event;  // 1D8, a socket event and the function at 0x147a540, which closes it
};
static_assert(offsetof(Object147a010, socketHandle) == 0x1A0, "Object147a010::socketHandle offset");
static_assert(offsetof(Object147a010, callback) == 0x1B8, "Object147a010::callback offset");
static_assert(offsetof(Object147a010, closedFlag) == 0x1D0, "Object147a010::closedFlag offset");
static_assert(offsetof(Object147a010, event) == 0x1D8, "Object147a010::event offset");
static_assert(sizeof(Object147a010) == 0x1E8, "Object147a010 size");
