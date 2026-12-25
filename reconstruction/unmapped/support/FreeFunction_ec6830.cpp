// 0xec6830 Functionec6830
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ec6830.h"

// Atomically increments the reference count of a non-null RefObj_ec6830.
static inline void AddRef_ec6830(RefObj_ec6830* obj) {
    if (obj != nullptr) {
        // Atomically increment reference count on shared object.
        _InterlockedIncrement(&obj->refCount00);
    }
}

// Atomically decrements the reference count of a non-null RefObj_ec6830 and destroys it when reaching zero.
static inline void ReleaseRef_ec6830(RefObj_ec6830* obj) {
    if (obj != nullptr) {
        // Atomically decrement reference count and destroy on final release.
        if (_InterlockedExchangeAdd(&obj->refCount00, -1) == 1) {
            DestroyRef_ec6830(obj, 1u);
        }
    }
}

// Atomically snapshots holder->ptr18 into outRef while preserving intrusive reference counts.
// NOTE: original assumes holder and outRef are non-null.
void Functionec6830(Holder_ec6830* holder, RefPtr_ec6830* outRef) {
    RefObj_ec6830* snapshot = static_cast<RefObj_ec6830*>(holder->ptr18);
    AddRef_ec6830(snapshot);

    RefObj_ec6830* expected = static_cast<RefObj_ec6830*>(holder->ptr18);
    // Atomically compare and exchange the holder pointer slot.
    RefObj_ec6830* observed = static_cast<RefObj_ec6830*>(_InterlockedCompareExchangePointer(&holder->ptr18, snapshot, expected));

    RefObj_ec6830* oldOut = outRef->ptr00;
    if (observed != oldOut) {
        AddRef_ec6830(observed);
        outRef->ptr00 = observed;
        ReleaseRef_ec6830(oldOut);
    }

    if (outRef->ptr00 == expected && expected != snapshot) {
        AddRef_ec6830(snapshot);
        ReleaseRef_ec6830(expected);
    }

    ReleaseRef_ec6830(snapshot);
}
