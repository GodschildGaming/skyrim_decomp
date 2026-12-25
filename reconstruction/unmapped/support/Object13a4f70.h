// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object13a4d60 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object13a4f70::~Object13a4f70 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object13a4d60 of the open pull request #4026
// Object13a4f70, unk148, callback, unk160, unk164, flag165, unk168: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Tables: 0x1b02548, 0x1b02598 and 0x1b025a8.
class Object13a4f70 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object13a4f70() override;     // compared: 0x13a4f70, its deleting destructor; the complete one is at 0x13a4d60
    void Slot03() override;        // 03, 0x13a51d0
    bool Slot06() override;        // 06, 0x13a5190
    void AsyncSlot00() override;   // 0x13a5060, for the base at 0x120: sets flag165
    float AsyncSlot01() override;  // 0x13a52b0, for the base at 0x120

    void* unk148;                                  // 148, copied from an argument of the constructor at 0x13a47b0
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 150
    std::int32_t unk160;                           // 160
    bool unk164;                                   // 164
    // volatile: the function at 0x13a5060 sets it with an atomic exchange.
    volatile bool flag165;  // 165
    void* unk168;           // 168
};
static_assert(offsetof(Object13a4f70, unk148) == 0x148, "Object13a4f70::unk148 offset");
static_assert(offsetof(Object13a4f70, callback) == 0x150, "Object13a4f70::callback offset");
static_assert(offsetof(Object13a4f70, flag165) == 0x165, "Object13a4f70::flag165 offset");
static_assert(offsetof(Object13a4f70, unk168) == 0x168, "Object13a4f70::unk168 offset");
static_assert(sizeof(Object13a4f70) == 0x170, "Object13a4f70 size");
