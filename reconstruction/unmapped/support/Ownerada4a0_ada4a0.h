// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_b2aae0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerada4a0, Functionada4a0, Functionb2bdf0, a_context, a_child, child: GUESS(low) STANDIN; only what the code uses is declared
// Ownerb2aae0, Childb2aae0, unk58, unk12D, Functionb2aae0: from unmapped/support/FreeFunction_b2aae0.h, labelled there
#pragma once

#include "unmapped/support/FreeFunction_b2aae0.h"

// Not reconstructed here; guess: acts on the child.
void Functionb2bdf0(Childb2aae0* a_child);  // callee at 0xb2bdf0

// An empty class: the function uses nothing of its object.
class Ownerada4a0
{
public:
    // When a_context has a child in unk58 whose unk12D is set, passes a_context to Functionb2aae0 and
    // the child to Functionb2bdf0; otherwise does nothing.
    void Functionada4a0(const Ownerb2aae0* a_context);  // compared: 0xada4a0
};
