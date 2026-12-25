// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the values are those of the included ArrayValue1457a60.h, whose classes follow unmapped/support/TextValue1409520.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14595e0 ArrayValue1457a60<unsigned char, 128>::MoveToHeap
// CI hash: 0x14595e0 ?MoveToHeap@?$ArrayValue1457a60@E$0IA@@@UEAA?AV?$UniquePtr@VValueBase1409e20@@@bnet@@XZ
// Adapted bodies: MoveToHeap, from TextValue1409520 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "ArrayValue1457a60_14595e0.h"

#include <new>

// Makes a new value on the heap that takes over the elements, and returns it together with the function that releases it.
template <class T, std::size_t N>
bnet::UniquePtr<ValueBase1409e20> ArrayValue1457a60<T, N>::MoveToHeap()
{
    return bnet::UniquePtr<ValueBase1409e20>(::new (gGlobalAllocFn(sizeof(ArrayValue1457a60))) ArrayValue1457a60(std::move(*this)), ConditionalCallAt14579f0);
}

// The value with room for 0x80 bytes.
template bnet::UniquePtr<ValueBase1409e20> ByteArrayValue1457a60::MoveToHeap();
