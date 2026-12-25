// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: the bases and the destructor follow the merged Object130a390 (unmapped/support/Object130a390); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1425570, Obj1425570::~Obj1425570, Part1303f90, Part1303d50, OperationPart1425570: GUESS(low) STANDIN; the original classes are unknown
// Clear, part40, part78, part348, unk00, unk358: GUESS(low)
// PrimaryBase130a390, Node130a390, Slot02, Slot03, Slot06, AsyncSlot00, AsyncSlot01, Detach: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// Only the table is set again; the members need no clean-up.
inline PrimaryBase130a390::~PrimaryBase130a390()
{
}

// guess: a value of its own class that shares two objects with others.
struct Part1303f90
{
    // Lets go of what it holds.
    ~Part1303f90() { Clear(); }

    void Clear();  // callee at 0x1303f90, declared only

    std::uint64_t unk00[0x38 / 8];  // 00
};

// guess: a callback and a list, as its destructor lets go of one object and one block.
struct Part1303d50
{
    // Lets go of what it holds.
    ~Part1303d50() { Clear(); }

    void Clear();  // callee at 0x1303d50, declared only

    std::uint64_t unk00[0x2D0 / 8];  // 00
};

// guess: the handle of an operation; its destructor lets go of the operation and of a shared lock. Presumably the
// class that the merged BSAsyncRequestBase_12b2090.h calls Part1284e80; that header shows only its first word, so
// this unit has a class of its own.
class OperationPart1425570
{
public:
    // Lets go of what it holds.
    ~OperationPart1425570() { Clear(); }

    void Clear();  // callee at 0x1284e80, declared only

    std::uint64_t unk00[2];  // 00
};

// A job that is an operation too. Tables: 0x1b13bd8 and 0x1b13c10.
class Obj1425570 : public PrimaryBase130a390, public Node130a390
{
public:
    ~Obj1425570() override;        // compared: 0x1425570
    void Slot02() override;        // 02, 0x1425720
    void Slot03() override;        // 03, 0x14256d0
    bool Slot06() override;        // 06, 0x14256c0
    void AsyncSlot00() override;   // 0x14256b0, for the base at 0x18
    float AsyncSlot01() override;  // 0x14258c0, for the base at 0x18

    Part1303f90   part40;     // 040
    Part1303d50   part78;     // 078
    OperationPart1425570   part348;    // 348
    std::uint64_t unk358[2];  // 358
};
static_assert(offsetof(Obj1425570, part40) == 0x40, "Obj1425570::part40 offset");
static_assert(offsetof(Obj1425570, part78) == 0x78, "Obj1425570::part78 offset");
static_assert(offsetof(Obj1425570, part348) == 0x348, "Obj1425570::part348 offset");
static_assert(sizeof(Obj1425570) == 0x368, "Obj1425570 size");
