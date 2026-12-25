// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1481c90::~Object1481c90 from reconstruction/unmapped/support/Object130a390.cpp
// Object1481c90, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, callback, unk1A0: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Tables: 0x1b20ca8, 0x1b20cf8 and 0x1b20d08.
class Object1481c90 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object1481c90() override;                  // compared: 0x1481c90
    void Slot02() override;                     // 02, 0x1484af0
    void Slot03() override;                     // 03, 0x1484220
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1484580
    bool Slot06() override;                     // 06, 0x1483e30: waits until the callback has been given away
    void AsyncSlot00() override;                // 0x1482d60, for the base at 0x120
    float AsyncSlot01() override;               // 0x1484d70, for the base at 0x120

    // Copied from the arguments of the constructors; their types are not established.
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    void* unk168;          // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180, starts at zero and is compared with unk178
    void* unk188;          // 188, the queue the callback goes to when the work is done

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 190
    bnet::UniquePtr<void> unk1A0;                  // 1A0, empty in one of the two constructors
};
static_assert(offsetof(Object1481c90, unk148) == 0x148, "Object1481c90::unk148 offset");
static_assert(offsetof(Object1481c90, unk188) == 0x188, "Object1481c90::unk188 offset");
static_assert(offsetof(Object1481c90, callback) == 0x190, "Object1481c90::callback offset");
static_assert(offsetof(Object1481c90, unk1A0) == 0x1A0, "Object1481c90::unk1A0 offset");
static_assert(sizeof(Object1481c90) == 0x1B0, "Object1481c90 size");
