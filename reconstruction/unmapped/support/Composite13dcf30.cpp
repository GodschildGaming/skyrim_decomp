// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x137ae70.
// SPDX-License-Identifier: CC0-1.0
// 0x13dcf30 Composite13dcf30::Func5_1411864D0
// CI hash: 0x13dcf30 ?Func5_1411864D0@Composite13dcf30@@UEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x137ae70 (reconstruction/unmapped/support/FreeFunction_137ae70.cpp).
#include "Composite13dcf30.h"

// Returns true when either flag is set and the base class agrees; the base class is asked in every case.
bool Composite13dcf30::Func5_1411864D0()
{
    // guess: other threads set these flags, so they are read as atomics
    const bool flagged = flag160.load(std::memory_order_relaxed) || flag161.load(std::memory_order_relaxed);
    const bool ready = Bnet___detail__Composite::Func5_1411864D0();
    return flagged && ready;
}
