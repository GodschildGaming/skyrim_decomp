// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ed4b0 AsyncOperationProxy12ed4b0::AsyncOperationProxy12ed4b0
// CI hash: 0x12ed4b0 ??0AsyncOperationProxy12ed4b0@@QEAA@PEAVAsyncOperation12ed4b0@@@Z
// Adapted bodies: none.
#include "AsyncOperationProxy12ed4b0.h"

#include <intrin.h>

// Links the handle with the operation and takes a share of its lock.
inline OperationHandle12ed4b0::OperationHandle12ed4b0(AsyncOperation12ed4b0* a_operation) :
    operation(a_operation),
    lock(nullptr),
    unk10(nullptr)
{
    if (a_operation) {
        lock = a_operation->lock;
        a_operation->handle = this;
        // Other threads count the shares of the lock too.
        _InterlockedExchangeAdd(&lock->count, 1);
    }
}

// Stands in for an operation under the same id. Without an operation the id has all bits set.
AsyncOperationProxy12ed4b0::AsyncOperationProxy12ed4b0(AsyncOperation12ed4b0* a_operation) :
    AsyncOperationBase12ed4b0(a_operation ? a_operation->GetId() : ~0ull),
    handle(a_operation)
{
}
