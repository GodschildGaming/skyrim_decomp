// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object13b66c0 of the open pull request #4040 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object13b68a0::~Object13b68a0 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object13b66c0 of the open pull request #4040
// Object13b68a0, unk148, unk158, unk168, progress, unk174: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr: declared and labelled in the included headers; that the members are of this type is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Tables: 0x1b05848, 0x1b05898 and 0x1b058a8.
class Object13b68a0 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object13b68a0() override;     // compared: 0x13b68a0, its deleting destructor; the complete one is at 0x13b66c0
    void Slot03() override;        // 03, 0x13b6a60
    bool Slot06() override;        // 06, 0x13b6a30: waits until unk148 has been given away
    void AsyncSlot00() override;   // 0x13b69c0, for the base at 0x120: empty
    float AsyncSlot01() override;  // 0x13b6b20, for the base at 0x120: returns progress

    bnet::UniquePtr<void> unk148;  // 148, taken over from an argument of the constructor that stores the tables
    bnet::UniquePtr<void> unk158;  // 158, empty at first
    void* unk168;                  // 168, copied from an argument of that constructor
    float progress;                // 170, starts at zero
    float unk174;                  // 174, starts at one
};
static_assert(offsetof(Object13b68a0, unk148) == 0x148, "Object13b68a0::unk148 offset");
static_assert(offsetof(Object13b68a0, unk158) == 0x158, "Object13b68a0::unk158 offset");
static_assert(offsetof(Object13b68a0, unk168) == 0x168, "Object13b68a0::unk168 offset");
static_assert(offsetof(Object13b68a0, progress) == 0x170, "Object13b68a0::progress offset");
static_assert(sizeof(Object13b68a0) == 0x178, "Object13b68a0 size");
