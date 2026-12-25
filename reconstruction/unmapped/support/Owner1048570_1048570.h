// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object and its link come from unmapped/support/Owner10ad2b0_10ad2b0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner1048570, ReleaseShapeOwner, Body1048570, Collidable1048570, GetCollidable, unk00, body, collidable, shape: GUESS(low) STANDIN; the classes are not identified, only what the function uses
// Counted10ad2b0, LinkNode10ad2b0: GUESS(low) STANDIN; from unmapped/support/Owner10ad2b0_10ad2b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner10ad2b0_10ad2b0.h"

// The part of a body that names its shape; the shape leads back to the counted object.
struct Collidable1048570
{
    LinkNode10ad2b0* shape;  // 00
};

// A partial view of the body the owner wraps.
struct Body1048570
{
    std::uint64_t     unk00[4];    // 00
    Collidable1048570 collidable;  // 20
};
static_assert(offsetof(Body1048570, collidable) == 0x20, "Body1048570::collidable offset");

// A partial view of the wrapper of a body.
class Owner1048570
{
public:
    // Drops one reference on the object behind the body's shape.
    void ReleaseShapeOwner();  // compared: 0x1048570

    // The collidable of the body, or null without a body.
    const Collidable1048570* GetCollidable() const { return body ? &body->collidable : nullptr; }

    std::uint64_t unk00[2];  // 00
    Body1048570*  body;      // 10
};
static_assert(offsetof(Owner1048570, body) == 0x10, "Owner1048570::body offset");
