// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB function boundaries through SboPayloadBinders1.h).
// Code origin: adapted from the merged SboPayloadBinders1 (0x12a9d10) in unmapped/wrappers; the 32-bit capture and the two release functions are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind, from SboPayloadBinders1::Bind (this project)
// 0x12a9c20 SboPayloadBinder12a9c20::Bind
#include "SboPayloadBinder12a9c20.h"
#include <new>

// Copies the callback into a_storage when it fits, otherwise logs the allocation and copies it to the heap.
// Returns the callable with the function that releases it.
SboPayloadBinders1SboBinding SboPayloadBinder12a9c20::Bind(const AcceptDocumentsClosure12a9c20& a_source, void* a_storage, unsigned long long a_capacity)
{
    using Callable = bnet_callable::CopyableCallable<AcceptDocumentsClosure12a9c20>;
    static_assert(sizeof(Callable) == 0x10, "Callable size");
    SboPayloadBinders1SboBinding result;
    if (a_capacity >= sizeof(Callable)) {
        result.instance = new (a_storage) Callable(a_source);
        result.cleanup = Cleanup_12b11a0;
        return result;
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Callable));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Callable));
        }
    }
    void* heap = gAllocFn_3356368(sizeof(Callable));
    result.instance = heap;
    new (heap) Callable(a_source);
    result.cleanup = Cleanup_12a92e0;
    return result;
}
