// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1398b60 State1398b60::Function1398b60
// CI hash: 0x1398b60 ?Function1398b60@State1398b60@@QEAA?AUResult1398b60@@PEAX0@Z
// Adapted bodies: none.

#include "FreeFunction_1398b60.h"

// Process available work under the lock or reset the result.
Result1398b60 State1398b60::Function1398b60(void* input, void* context)
{
    Guard1398b60 guard(&lock);
    if (active && !blocked.load(std::memory_order_relaxed)) {
// Atomically clear pending work.
        pending.exchange(false);
        return Process1398b60(input, context);
    }
    return Result1398b60();
}
