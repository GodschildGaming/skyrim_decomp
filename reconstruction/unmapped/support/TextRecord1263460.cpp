// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// 0x1263460 Function1263460
// CI hash: 0x1263460 ?Function1263460@@YAPEAUTextRecord1263460@@PEAXAEBU1@@Z
// 0x1263540 Function1263540
// CI hash: 0x1263540 ?Function1263540@@YAPEAUTextRecord1263540@@PEAXAEBU1@@Z
// 0x12637c0 Function12637c0
// CI hash: 0x12637c0 ?Function12637c0@@YAPEAUTextRecord12637c0@@PEAXAEBU1@@Z
// 0x12638b0 Function12638b0
// CI hash: 0x12638b0 ?Function12638b0@@YAPEAUTextRecord12638b0@@PEAXAEBU1@@Z
// 0x1418e50 Function1418e50
// CI hash: 0x1418e50 ?Function1418e50@@YAPEAUTextRecord1418e50@@PEAXAEBU1@@Z
// Adapted bodies: none
#include "TextRecord1263460.h"

#include <new>

// Copies the three texts and the two values into the memory given.
TextRecord1263460* Function1263460(void* a_memory, const TextRecord1263460& a_source)
{
    return new (a_memory) TextRecord1263460(a_source);
}

// Copies the three texts and the value into the memory given.
TextRecord1263540* Function1263540(void* a_memory, const TextRecord1263540& a_source)
{
    return new (a_memory) TextRecord1263540(a_source);
}

// Copies the three texts and the four values into the memory given.
TextRecord12637c0* Function12637c0(void* a_memory, const TextRecord12637c0& a_source)
{
    return new (a_memory) TextRecord12637c0(a_source);
}

// Copies the two texts and the three values into the memory given.
TextRecord12638b0* Function12638b0(void* a_memory, const TextRecord12638b0& a_source)
{
    return new (a_memory) TextRecord12638b0(a_source);
}

// Copies the two texts and the value into the memory given.
TextRecord1418e50* Function1418e50(void* a_memory, const TextRecord1418e50& a_source)
{
    return new (a_memory) TextRecord1418e50(a_source);
}
