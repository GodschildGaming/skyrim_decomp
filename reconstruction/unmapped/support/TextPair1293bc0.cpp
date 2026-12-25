// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// 0x1293bc0 FixedVector1281c90<TextPair1293bc0, 16>::~FixedVector1281c90
// CI hash: 0x1293bc0 ??1?$FixedVector1281c90@UTextPair1293bc0@@$0BA@@@QEAA@XZ
// 0x12f99b0 FixedVector1281c90<TextPair12f99b0, 16>::~FixedVector1281c90
// CI hash: 0x12f99b0 ??1?$FixedVector1281c90@UTextPair12f99b0@@$0BA@@@QEAA@XZ
// 0x1443500 FixedVector1281c90<TextPair1443500, 3>::~FixedVector1281c90
// CI hash: 0x1443500 ??1?$FixedVector1281c90@UTextPair1443500@@$02@@QEAA@XZ
// Adapted bodies: the container in the included unmapped/support/FixedVector1281c90.h, used unchanged
#include "TextPair1293bc0.h"

// The image keeps the destructor of each vector below as a function of its own, at 0x1293d00, 0x12f9c40 and 0x14437a0.
extern template std::vector<TextPair1293bc0, HookAllocator1281c90<TextPair1293bc0>>::~vector();
extern template std::vector<TextPair12f99b0, HookAllocator1281c90<TextPair12f99b0>>::~vector();
extern template std::vector<TextPair1443500, HookAllocator1281c90<TextPair1443500>>::~vector();

// Each destroys the pairs, in place or on the heap, and then the vector that holds the heap block.
template TextPairs1293bc0::~FixedVector1281c90();
template TextPairs12f99b0::~FixedVector1281c90();
template TextPairs1443500::~FixedVector1281c90();
