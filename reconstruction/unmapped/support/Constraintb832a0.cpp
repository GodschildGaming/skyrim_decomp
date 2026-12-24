// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb832a0 Constraintb832a0::GetLastb832a0
// CI hash: 0xb832a0 ?GetLastb832a0@Constraintb832a0@@QEBAPEAUAtomb832a0@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Constraintb832a0.h"

// Guess: modifiers have the types from here on.
constexpr std::uint16_t kFirstModifierb832a0 = 0x1A;

// Returns the last modifier of the chain, or the data itself without one.
Atomb832a0* Constraintb832a0::GetLastb832a0() const
{
    Atomb832a0* result = data;
    if (!result) {
        return nullptr;
    }
    Atomb832a0* inner = result->inner;
    while (inner->type >= kFirstModifierb832a0) {
        result = inner;
        inner = inner->inner;
    }
    return result;
}
