// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Object1479ab0, Result1479ab0, unk40, unk48, callback, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low) STANDIN
// PrimaryBase130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr, bnet::BaseCallback: EXE_RTTI; declared in the included headers, that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object1475fb0.h"

// guess: what the job reports to while it sends.
class Result1479ab0;

// A job that is also an operation, without children. It sends a block of bytes through a socket. Tables: 0x1b1f3a0 and 0x1b1f3d8.
class Object1479ab0 : public PrimaryBase130a390, public Node130a390
{
public:
    ~Object1479ab0() override;                  // 00, deleting at 0x1479f40; compared: 0x1479ab0
    void Slot03() override;                     // 03, 0x147a910: sends what is left
    void Slot04() override;                     // 04, 0x147a620
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147af40
    bool Slot06() override;                     // 06, 0x147a660: returns unk68
    void AsyncSlot00() override;                // 0x147a4e0, for the base at 0x18
    float AsyncSlot01() override;               // 0x147b170, for the base at 0x18

    void* unk40;                                   // 40
    std::uint64_t unk48;                           // 48, the socket
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 50
    void* unk60;                                   // 60, the queue the callback goes to when the work is done
    // volatile: slot 0x03, at 0x147a910, sets it with an atomic exchange.
    volatile bool unk68;                           // 68, set when the work is done
    const char* unk70;                             // 70, the bytes to send
    std::size_t unk78;                             // 78, how many there are
    std::int32_t unk80;                            // 80, how many have been sent
    bnet::UniquePtr<Result1479ab0> unk88;          // 88
};
static_assert(offsetof(Object1479ab0, unk40) == 0x40, "Object1479ab0::unk40 offset");
static_assert(offsetof(Object1479ab0, unk48) == 0x48, "Object1479ab0::unk48 offset");
static_assert(offsetof(Object1479ab0, callback) == 0x50, "Object1479ab0::callback offset");
static_assert(offsetof(Object1479ab0, unk60) == 0x60, "Object1479ab0::unk60 offset");
static_assert(offsetof(Object1479ab0, unk68) == 0x68, "Object1479ab0::unk68 offset");
static_assert(offsetof(Object1479ab0, unk70) == 0x70, "Object1479ab0::unk70 offset");
static_assert(offsetof(Object1479ab0, unk78) == 0x78, "Object1479ab0::unk78 offset");
static_assert(offsetof(Object1479ab0, unk80) == 0x80, "Object1479ab0::unk80 offset");
static_assert(offsetof(Object1479ab0, unk88) == 0x88, "Object1479ab0::unk88 offset");
static_assert(sizeof(Object1479ab0) == 0x98, "Object1479ab0 size");
