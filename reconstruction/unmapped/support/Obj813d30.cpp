// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x8141b0. The object layout comes from FreeFunction_813af0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x813d30 Obj813d30::Function813d30
// CI hash: 0x813d30 ?Function813d30@Obj813d30@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x8141b0 (reconstruction/gamebryo/nimain/Owner8141b0.cpp).
#include "Obj813d30.h"

// Lets go of the counted object, if there is one, and destroys it when this was the last reference.
void Obj813d30::Function813d30()
{
    Ctrl813af0* held = ctrl;
    if (held) {
        ctrl = nullptr;
        // intrinsic: atomic decrement of a reference count that is shared between owners
        if (_InterlockedDecrement(&held->refCount) == 0) {
            held->Destroy();
        }
    }
}
