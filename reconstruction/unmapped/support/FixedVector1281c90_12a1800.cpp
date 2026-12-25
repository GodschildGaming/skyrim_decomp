// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and declarations through the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the container is the merged FixedVector1281c90 and its destructor body is the one there.
// SPDX-License-Identifier: CC0-1.0
// 0x12a1800 FixedVector1281c90<Item1452b10, 8>::~FixedVector1281c90
// CI hash: 0x12a1800 ??1?$FixedVector1281c90@UItem1452b10@@$07@@QEAA@XZ
// Adapted bodies: FixedVector1281c90::~FixedVector1281c90 and clear, included from unmapped/support/FixedVector1281c90.h
#include "FixedVector1281c90_12a1800.h"

#include <vector>

// The destructor of the heap part is a function of its own in the image, at 0x12a1c70, and is not part of this unit.
extern template std::vector<Item1452b10, HookAllocator1281c90<Item1452b10>>::~vector();

// Destroys the items, in place or on the heap, then frees the heap part.
template Items12a1800::~FixedVector1281c90();
