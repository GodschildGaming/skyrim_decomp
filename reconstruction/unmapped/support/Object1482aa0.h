// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object1481c90 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1482aa0::~Object1482aa0 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object1481c90 of the open pull request #4026
// Object1482aa0, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, callback, unk1A0: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Tables: 0x1b20ca8, 0x1b20cf8 and 0x1b20d08.
class Object1482aa0 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object1482aa0() override;                  // compared: 0x1482aa0, its deleting destructor; the complete one is at 0x1481c90
    void Slot02() override;                     // 02, 0x1484af0
    void Slot03() override;                     // 03, 0x1484220
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1484580
    bool Slot06() override;                     // 06, 0x1483e30: waits until the callback has been given away
    void AsyncSlot00() override;                // 0x1482d60, for the base at 0x120: calls slot 5
    float AsyncSlot01() override;               // 0x1484d70, for the base at 0x120

    // Copied from the arguments of the constructors; their types are not established.
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    void* unk168;          // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180, not from an argument: starts at zero
    void* unk188;          // 188

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 190
    bnet::UniquePtr<void> unk1A0;                  // 1A0
};
static_assert(offsetof(Object1482aa0, unk148) == 0x148, "Object1482aa0::unk148 offset");
static_assert(offsetof(Object1482aa0, unk188) == 0x188, "Object1482aa0::unk188 offset");
static_assert(offsetof(Object1482aa0, callback) == 0x190, "Object1482aa0::callback offset");
static_assert(offsetof(Object1482aa0, unk1A0) == 0x1A0, "Object1482aa0::unk1A0 offset");
static_assert(sizeof(Object1482aa0) == 0x1B0, "Object1482aa0 size");
