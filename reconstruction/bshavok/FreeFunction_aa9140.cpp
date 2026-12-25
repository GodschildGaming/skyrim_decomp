// Source exposure: mixed (CrashLogger PDB names through bshavok/hkClass.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa9140 Functionaa9140
// CI hash: 0xaa9140 ?Functionaa9140@@YAXPEAX0PEBVhkClass@@PEAVVisitoraa9140@@@Z
// Adapted bodies: none
#include "FreeFunction_aa9140.h"

// Hands an object to the visitor; an object without virtual functions goes together with its class.
void Functionaa9140(void* a_context, void* a_object, const hkClass* a_class, Visitoraa9140* a_visitor)
{
    if (a_object) {
        bool hasVtable;
        if (*a_class->hasVtable(&hasVtable)) {
            a_visitor->Slot03(a_context, a_object, 1);
        } else {
            a_visitor->Slot04(a_class, a_context, a_object, 1);
        }
    }
}
