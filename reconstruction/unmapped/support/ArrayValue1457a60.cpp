// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the two value classes follow ValueBase1409e20 and TextValue1409520 of unmapped/support/TextValue1409520.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), with a vector in place of the text; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1457a60 ArrayValue1457a60<unsigned char, 128>::Function1457a60
// CI hash: 0x1457a60 ?Function1457a60@?$ArrayValue1457a60@E$0IA@@@QEAAPEAV1@XZ
// Adapted bodies: Function1457a60, from TextValue1409520::Function1409520 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// gGlobalAllocFn: from the included headers, labelled there
// Names as labelled in the header.
#include "ArrayValue1457a60.h"

#include <new>

// Makes a new value on the heap that takes over the elements of this one.
template <class T, std::size_t N>
ArrayValue1457a60<T, N>* ArrayValue1457a60<T, N>::Function1457a60()
{
    return ::new (gGlobalAllocFn(sizeof(ArrayValue1457a60))) ArrayValue1457a60(std::move(*this));
}

template ByteArrayValue1457a60* ByteArrayValue1457a60::Function1457a60();
