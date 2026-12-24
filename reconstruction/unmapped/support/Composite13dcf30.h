// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x137ae70.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x137ae70 (reconstruction/unmapped/support/FreeFunction_137ae70.cpp).
// Bnet___detail__Composite, Func5_1411864D0: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Composite13dcf30, unk40, flag160, flag161: GUESS(low) STANDIN; two tables without a type descriptor hold the function
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../../bssystem/Bnet___detail__Composite_1382d00.h"

// guess: a composite that adds two flags; its override asks the base class, 0x1382d00, as well.
class Composite13dcf30 : public Bnet___detail__Composite
{
public:
    bool Func5_1411864D0() override;  // compared: 0x13dcf30

    std::uint8_t unk40[0x120];  // 040
    std::atomic<bool> flag160;  // 160
    std::atomic<bool> flag161;  // 161
};
static_assert(offsetof(Composite13dcf30, flag160) == 0x160, "flag160 offset");
static_assert(offsetof(Composite13dcf30, flag161) == 0x161, "flag161 offset");
