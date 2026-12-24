// Source exposure: mixed (the pinned image listing; through hkBool.h, sibling declarations and the CrashLogger PDB layout).
// Code origin: written after the merged unit of 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20); the result is returned as an object and not written through a pointer argument.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf530 Objcbf530::Functioncbf530
// CI hash: 0xcbf530 ?Functioncbf530@Objcbf530@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, from its twin 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20.cpp).
#include "Objcbf530.h"

// Tells whether the highest bit of the value at 8 is clear.
hkBool Objcbf530::Functioncbf530() const
{
    return hkBool(countAndFlag >= 0);
}
