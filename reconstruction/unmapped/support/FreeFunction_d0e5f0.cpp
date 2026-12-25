// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0e5f0 Functiond0e5f0
// Adapted bodies: none.
#include "FreeFunction_d0e5f0.h"

// Return the embedded value from a table lookup or the fallback resolver.
Valued0e5f0* Functiond0e5f0(Valued0e5f0* source, void* name)
{
    if (source->kind == 7)
        return findEntryd0e5f0(source, name);
    auto* fallback = resolved0e5f0(source, name);
    return fallback ? &fallback->value : nullptr;
}
