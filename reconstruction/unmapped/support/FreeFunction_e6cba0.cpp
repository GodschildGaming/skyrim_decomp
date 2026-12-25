// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6cba0 Functione6cba0
// Adapted bodies: none
#include "FreeFunction_e6cba0.h"

// Invokes target08 virtual slot +0x08 with &holder18->data10 and size10 when both pointers are non-null.
// NOTE: dereferences a_obj and target08->vtable00 without null checks.
bool Functione6cba0(ObjE6cba0* a_obj)
{
    TargetE6cba0* target = a_obj->target08;
    if (target == nullptr) {
        return false;
    }
    HolderE6cba0* holder = a_obj->holder18;
    if (holder == nullptr) {
        return false;
    }
    if (target->vtable00->dispatch08(target, &holder->data10, a_obj->size10)) {
        return true;
    }
    return false;
}
