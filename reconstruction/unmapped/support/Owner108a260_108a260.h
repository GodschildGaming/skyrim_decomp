// Source exposure: mixed (the pinned image listing; through Owner108a2a0_108a2a0.h, names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the views of the shapes come from unmapped/support/Owner108a2a0_108a2a0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner108a260, AddShapeOwner, unk00, provider: GUESS(low) STANDIN; the class is not identified, only what the function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner108a2a0_108a2a0.h"

// A partial view of the wrapper of a shape with one child; the counterpart of Owner108a2a0.
class Owner108a260
{
public:
    // Adds one reference on the wrapper of the child shape.
    void AddShapeOwner();  // compared: 0x108a260

    std::uint64_t    unk00[2];  // 00
    Provider108a2a0* provider;  // 10
};
static_assert(offsetof(Owner108a260, provider) == 0x10, "Owner108a260::provider offset");
