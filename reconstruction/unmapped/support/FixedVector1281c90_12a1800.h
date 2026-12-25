// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and declarations through the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the container is the merged FixedVector1281c90 and its destructor body is the one there.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector1281c90::~FixedVector1281c90 and clear, included from unmapped/support/FixedVector1281c90.h
// Items12a1800: GUESS(low)
// FixedVector1281c90, Item1452b10: declared and labelled in the included headers
#pragma once

#include "FixedVector1281c90.h"
#include "Item1452b10.h"

// Up to eight items in place. guess: the class of the items is the one constructed at 0x1452b10, from the equal size and members.
// The merged HookedVector_12735a0.h has the room for eight: it shows this list in Item5618, from DF0 to the end of the item.
using Items12a1800 = FixedVector1281c90<Item1452b10, 8>;
static_assert(sizeof(Items12a1800) == 0x4820, "Items12a1800 size");
