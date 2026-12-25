// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129c3a0 Function129c3a0::Function129c3a0
// CI hash: 0x129c3a0 ??0Function129c3a0@@QEAA@AEBUSource129c3a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_129c3a0.h"

// Construct a keyed pair from the source strings and finalize its key.
Function129c3a0::Function129c3a0(const Source129c3a0& source)
    : key(source.key.get129c3a0()), pair(source.first.get129c3a0(), source.second.get129c3a0())
{
    Finish129c3a0(this, source.key.get129c3a0());
}
