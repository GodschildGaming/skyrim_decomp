// Source exposure: mixed (the pinned image listing; through hkBool.h, sibling declarations and the CrashLogger PDB layout).
// Code origin: written after the merged unit of 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20); the result is returned as an object and not written through a pointer argument.
// SPDX-License-Identifier: CC0-1.0
// 0xc68300 Objc68300::Functionc68300
// CI hash: 0xc68300 ?Functionc68300@Objc68300@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, from its twin 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20.cpp).
#include "Objc68300.h"

// Tells whether the highest bit of the value at 8 is clear.
hkBool Objc68300::Functionc68300() const
{
    return hkBool(countAndFlag >= 0);
}
