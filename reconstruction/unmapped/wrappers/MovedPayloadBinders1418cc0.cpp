// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: written from the pinned image listing; the binder follows the merged SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp) and the callable the merged CopyableCallable.h, with a capture that is moved instead of copied.
// SPDX-License-Identifier: CC0-1.0
// 0x1418cc0 MovedPayloadBinders1418cc0::Bind
// CI hash: 0x1418cc0 ??$Bind@UCapture1418cc0@@$1?Cleanup_141b8a0@@YAXXZ$1?Cleanup_1418ba0@@YAXXZ@MovedPayloadBinders1418cc0@@SA?AUSboPayloadBinders3SboBinding@@$$QEAUCapture1418cc0@@PEAX_K@Z
// 0x141c480 MovedPayloadBinders1418cc0::Bind
// CI hash: 0x141c480 ??$Bind@UCapture141c480@@$1?Cleanup_141fa90@@YAXXZ$1?Cleanup_141c440@@YAXXZ@MovedPayloadBinders1418cc0@@SA?AUSboPayloadBinders3SboBinding@@$$QEAUCapture141c480@@PEAX_K@Z
// Adapted bodies: Bind, from SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp)
#include "MovedPayloadBinders1418cc0.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
template <class Capture, SboPayloadBinders3CleanupFunction* InlineCleanup, SboPayloadBinders3CleanupFunction* HeapCleanup>
SboPayloadBinders3SboBinding MovedPayloadBinders1418cc0::Bind(Capture&& a_source, void* a_storage, unsigned long long a_capacity)
{
    using Callable = MovedCallable1418cc0<Capture>;
    SboPayloadBinders3SboBinding result;
    if (a_capacity >= sizeof(Callable)) {
        result.instance = new (a_storage) Callable(std::move(a_source));
        result.cleanup = InlineCleanup;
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
    result.instance = new (heap) Callable(std::move(a_source));
    result.cleanup = HeapCleanup;
    return result;
}

template SboPayloadBinders3SboBinding MovedPayloadBinders1418cc0::Bind<Capture1418cc0, Cleanup_141b8a0, Cleanup_1418ba0>(Capture1418cc0&&, void*, unsigned long long);
template SboPayloadBinders3SboBinding MovedPayloadBinders1418cc0::Bind<Capture141c480, Cleanup_141fa90, Cleanup_141c440>(Capture141c480&&, void*, unsigned long long);
