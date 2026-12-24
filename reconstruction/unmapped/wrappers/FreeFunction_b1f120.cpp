// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb1f120 Functionb1f120
// CI hash: 0xb1f120 ?Functionb1f120@@YAPEADPEBUBindingb1f120@@PEAD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_b1f120.h"

// Resolves the address of a bound member, optionally inside an array.
char* Functionb1f120(const Bindingb1f120* a_binding, char* a_object)
{
    char* member = a_object + (a_binding->memberOffset - 1);
    if (a_binding->elementOffset > 0) {
        return *reinterpret_cast<char**>(member) + (a_binding->elementOffset - 1);
    }
    return member;
}
