// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xeaeed0 Functioneaeed0
// CI hash: 0xeaeed0 ?Functioneaeed0@@YAHPEAUThread_eaeed0@@@Z
// Adapted bodies: the compared body, from its twin 0xeaef10 (reconstruction/unmapped/support/FreeFunction_eaef10.cpp)
#include "FreeFunction_eaeed0.h"

// Suspends the thread and notes that it did; returns the earlier suspend count, or -1 on failure or without a handle.
std::int32_t Functioneaeed0(Thread_eaeed0* a_thread)
{
    void* handle = a_thread->handle;
    if (handle == nullptr) {
        return -1;
    }
    const std::int32_t previousCount = static_cast<std::int32_t>(SuspendThread(handle));
    if (previousCount != -1) {
        a_thread->suspended = 1;
    }
    return previousCount;
}
