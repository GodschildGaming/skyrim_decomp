// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfe4440 Functionfe4440::Functionfe4440
// CI hash: 0xfe4440 ??0Functionfe4440@@QEAA@PEAX_N0@Z
// Adapted bodies: none.
#include "FreeFunction_fe4440.h"

// Initialize the handle and activate the object if opening succeeds.
Functionfe4440::Functionfe4440(void* source, bool mode, void* options)
    : reference{nullptr}, active(false) {
    if (Openfe4440(source, this, mode, options) == 0) {
// Publish both flags atomically before activation.
        auto* target = reference.object;
        long flags;
        do {
            flags = target->flags;
// Preserve concurrent changes to unrelated flags.
        } while (_InterlockedCompareExchange(&target->flags, flags | 10, flags) != flags);
        active = target->Activate() == 0;
    }
}
