// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from Object13cb690.h and .cpp of the open PR #4026 at 4b3b83bc1a (unmapped/support; same contributor, CC0-1.0), which follow the merged Object130a390; tables, slots, members and sizes checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object13cb780::~Object13cb780, Object1470730::~Object1470730 from reconstruction/unmapped/support/Object13cb690.cpp of the open PR #4026, after reconstruction/unmapped/support/Object130a390.cpp
// Object13cb780, Object1470730, unk148, callback, unk180, unk188, flag190, unk194, flag198, unk1A0: GUESS(low) STANDIN; the same classes as Object13cb690 and Object1470580 of that PR
// Object1303f90, BufferedComposite130a390, Node130a390, Detach, bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object1303f90.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// Tables: 0x1b09b40, 0x1b09b90 and 0x1b09ba0.
class Object13cb780 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object13cb780() override;     // 00, compared with its deallocation: 0x13cb780
    void Slot03() override;        // 03, 0x13cb960
    bool Slot06() override;        // 06, 0x13cb8a0
    void AsyncSlot00() override;   // 0x13cb880, for the base at 0x120
    float AsyncSlot01() override;  // 0x13cbbc0, for the base at 0x120

    Object1303f90 unk148;                          // 148
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 170
    void* unk180;                                  // 180
};
static_assert(offsetof(Object13cb780, unk148) == 0x148, "Object13cb780::unk148 offset");
static_assert(offsetof(Object13cb780, callback) == 0x170, "Object13cb780::callback offset");
static_assert(sizeof(Object13cb780) == 0x188, "Object13cb780 size");

// Tables: 0x1b1e0f0, 0x1b1e140 and 0x1b1e150. It starts with the same members as Object13cb780.
class Object1470730 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object1470730() override;                  // 00, compared with its deallocation: 0x1470730
    void Slot03() override;                     // 03, 0x1470940
    void Slot04() override;                     // 04, 0x1470910: sets flag190
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1470d30
    bool Slot06() override;                     // 06, 0x1470920: false while flag198 is set
    void AsyncSlot00() override;                // 0x1470830, for the base at 0x120
    float AsyncSlot01() override;               // 0x1470d70, for the base at 0x120

    Object1303f90 unk148;                          // 148
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 170
    void* unk180;                                  // 180
    void* unk188;                                  // 188
    bool flag190;                                  // 190
    std::int32_t unk194;                           // 194
    // volatile: slot 3, at 0x1470940, clears it with an atomic exchange.
    volatile bool flag198;  // 198
    std::int64_t unk1A0;    // 1A0
};
static_assert(offsetof(Object1470730, unk148) == 0x148, "Object1470730::unk148 offset");
static_assert(offsetof(Object1470730, callback) == 0x170, "Object1470730::callback offset");
static_assert(offsetof(Object1470730, flag190) == 0x190, "Object1470730::flag190 offset");
static_assert(offsetof(Object1470730, flag198) == 0x198, "Object1470730::flag198 offset");
static_assert(sizeof(Object1470730) == 0x1A8, "Object1470730 size");
