// 0x8efa10 Function8efa10
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_8efa10.h"

// Constructs a new DerivedObj_8efa10, retains it into *outSlot while releasing any prior object, and returns the resulting pointer.
// NOTE: original function does not check outSlot for null.
DerivedObj_8efa10* Function8efa10(DerivedObj_8efa10** outSlot) {
    DerivedObj_8efa10* obj = new DerivedObj_8efa10();
    DerivedObj_8efa10* prev = *outSlot;
    if (obj != prev) {
        if (obj != nullptr) {
            // Atomically increment reference count for the newly stored object.
            _InterlockedIncrement(&obj->refCount08);
        }
        *outSlot = obj;
        if (prev != nullptr) {
            // Atomically decrement reference count and delete on final release.
            if (_InterlockedExchangeAdd(&prev->refCount08, -1) == 1) {
                delete prev;
            }
            return *outSlot;
        }
        return obj;
    }
    return prev;
}
