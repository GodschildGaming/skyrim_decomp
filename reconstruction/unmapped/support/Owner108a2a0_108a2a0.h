// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object comes from unmapped/support/Owner10ad2b0_10ad2b0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner108a2a0, ReleaseShapeOwner, Provider108a2a0, GetPart, ShapePart108a2a0, ShapeNode108a2a0, ShapeWithPart108a2a0, GetShape, Slot00, Slot01, Slot02, Slot03, unk00, unk18, counted10, provider: GUESS(low) STANDIN; the classes are not identified, only what the functions use
// Counted10ad2b0: GUESS(low) STANDIN; from unmapped/support/Owner10ad2b0_10ad2b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner10ad2b0_10ad2b0.h"

// The second base of the child shape; the provider hands out a pointer to it.
struct ShapePart108a2a0
{
    std::uint64_t unk00;  // 00
};

// The first base of the child shape, with the counted object that wraps it.
struct ShapeNode108a2a0
{
    std::uint64_t   unk00[2];   // 00
    Counted10ad2b0* counted10;  // 10
    std::uint64_t   unk18;      // 18
};
static_assert(sizeof(ShapeNode108a2a0) == 0x20, "the second base follows at 0x20");

struct ShapeWithPart108a2a0 : ShapeNode108a2a0, ShapePart108a2a0
{
};

// A shape that gives access to its child shape.
class Provider108a2a0
{
public:
    virtual void              Slot00();   // 00
    virtual void              Slot01();   // 01
    virtual void              Slot02();   // 02
    virtual void              Slot03();   // 03
    virtual ShapePart108a2a0* GetPart();  // 04

    // The child shape behind the part, or null.
    ShapeWithPart108a2a0* GetShape() { return static_cast<ShapeWithPart108a2a0*>(GetPart()); }
};

// A partial view of the wrapper of a shape with one child.
class Owner108a2a0
{
public:
    // Drops one reference on the wrapper of the child shape.
    void ReleaseShapeOwner();  // compared: 0x108a2a0

    std::uint64_t    unk00[2];  // 00
    Provider108a2a0* provider;  // 10
};
static_assert(offsetof(Owner108a2a0, provider) == 0x10, "Owner108a2a0::provider offset");
