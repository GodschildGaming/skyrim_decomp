// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// 0x134fc90 FixedVector1281c90<TextRecord134fc90, 8>::~FixedVector1281c90
// CI hash: 0x134fc90 ??1?$FixedVector1281c90@UTextRecord134fc90@@$07@@QEAA@XZ
// Adapted bodies: the container in the included unmapped/support/FixedVector1281c90.h, used unchanged
#include "TextRecord134fc90.h"

// The image keeps this vector's destructor as a function of its own, at 0x126e740.
extern template std::vector<TextRecord134fc90, HookAllocator1281c90<TextRecord134fc90>>::~vector();

// Destroys the records, in place or on the heap, and then the vector that holds the heap block.
template TextRecords134fc90::~FixedVector1281c90();
