// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders12f4f00 in unmapped/wrappers of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; the returned type, size, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bb3a0 MovedPayloadBinders12bb3a0::Bind
// Adapted bodies: Bind and the two callable constructors, from MovedPayloadBinders12f4f00, MovedCallableBase12f4f00 and MovedCallable12f4f00 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0)
#include "MovedPayloadBinders12bb3a0.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
bnet::UniquePtr<MovedCallableBase12bb3a0> MovedPayloadBinders12bb3a0::Bind(Capture12bb3a0&& a_source, void* a_storage, std::size_t a_capacity)
{
    if (a_capacity >= sizeof(MovedCallable12bb3a0)) {
        return bnet::UniquePtr<MovedCallableBase12bb3a0>(new (a_storage) MovedCallable12bb3a0(std::move(a_source)), Cleanup_12bd5a0);
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(MovedCallable12bb3a0));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(MovedCallable12bb3a0));
        }
    }
    void* heap = gAllocFn_3356368(sizeof(MovedCallable12bb3a0));
    return bnet::UniquePtr<MovedCallableBase12bb3a0>(new (heap) MovedCallable12bb3a0(std::move(a_source)), Cleanup_12bae60);
}
