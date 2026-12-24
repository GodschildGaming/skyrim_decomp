// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x15990f0 (unmapped/support/Obj15990f0), whose instructions are the same; the types, offsets and callees follow this function's own listing; the base class comes from GMemoryHeap_cf8ed0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x117c040 GMemoryHeapPT_117c040::~GMemoryHeapPT_117c040
// CI hash: 0x117c040 ??1GMemoryHeapPT_117c040@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x15990f0 (unmapped/support/Obj15990f0)
#include "GMemoryHeapPT_117c040.h"

// The base class part, inlined into the destructor below: it installs the table of GMemoryHeap and destroys the lock.
// The image also has this destructor as a function of its own, at 0xcf8eb0.
inline GMemoryHeap::~GMemoryHeap()
{
}

// Destroys the heap object; only the base class part has anything to release.
GMemoryHeapPT_117c040::~GMemoryHeapPT_117c040()
{
}
