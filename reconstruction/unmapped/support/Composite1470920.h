// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Composite1470920, Part1470920: GUESS(low) STANDIN; the original classes are unknown and the view is partial
// unk148, part, unk180, unk188, flag190, unk194, flag198, unk1A0: GUESS(low)
// bnet::UniquePtr: declared and labelled in UniquePtr.h
// BufferedComposite130a390, CompositeBase130a390, Node130a390, Slot03, Slot04, Slot06, AsyncSlot00, AsyncSlot01: GUESS(low) STANDIN; declared in the included header Object130a390.h
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "UniquePtr.h"

class Part1470920;

// A composite that is also an operation. Tables: 0x1b1e0f0, 0x1b1e140 and 0x1b1e150. The merged Host1470910 is a view of it
// from slot 4, and Obj1470d70 one from the second slot of its last base.
class Composite1470920 : public BufferedComposite130a390, public Node130a390
{
public:
    void Slot03() override;        // 03, 0x1470940
    void Slot04() override;        // 04, 0x1470910
    bool Slot06() override;        // 06, compared: 0x1470920
    void AsyncSlot00() override;   // 0x1470830, for the base at 0x120
    float AsyncSlot01() override;  // 0x1470d70, for the base at 0x120

    std::uint8_t unk148[0x28];           // 148, an object with a destructor of its own, at 0x1303f90
    bnet::UniquePtr<Part1470920> part;   // 170
    void* unk180;                        // 180
    void* unk188;                        // 188
    bool flag190;                        // 190, slot 4 sets it
    std::uint32_t unk194;                // 194
    std::atomic<bool> flag198;           // 198, slot 3 writes it with an atomic exchange
    void* unk1A0;                        // 1A0
};
static_assert(offsetof(Composite1470920, part) == 0x170, "Composite1470920::part offset");
static_assert(offsetof(Composite1470920, flag190) == 0x190, "Composite1470920::flag190 offset");
static_assert(offsetof(Composite1470920, unk194) == 0x194, "Composite1470920::unk194 offset");
static_assert(offsetof(Composite1470920, flag198) == 0x198, "Composite1470920::flag198 offset");
static_assert(sizeof(Composite1470920) == 0x1A8, "the size its deleting destructor at 0x1470730 frees");
