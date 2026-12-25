// Source exposure: mixed (sibling game-code names through a merged header; type names of the executable; the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders1332330 in unmapped/wrappers of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; captures, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1332ca0 MovedPayloadBinders1332ca0::Bind
// CI hash: 0x1332ca0 ??$Bind@VMovedCallableBase1332ca0@@VMovedCallable1332ca0@@$1?Cleanup_133b7d0@@YAXPEAV1@@Z$1?Cleanup_1332070@@YAX0@ZUContentHandler1332ca0@@@MovedPayloadBinders1332ca0@@SA?AV?$UniquePtr@VMovedCallableBase1332ca0@@@bnet@@$$QEAUContentHandler1332ca0@@PEAX_K@Z
// Adapted bodies: Bind, as named in the header
#include "MovedPayloadBinders1332ca0.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
template <class Interface, class Callable, void (*InlineCleanup)(Interface*), void (*HeapCleanup)(Interface*), class Capture>
bnet::UniquePtr<Interface> MovedPayloadBinders1332ca0::Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity)
{
    if (a_capacity >= sizeof(Callable)) {
        return bnet::UniquePtr<Interface>(new (a_storage) Callable(std::move(a_source)), InlineCleanup);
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
    return bnet::UniquePtr<Interface>(new (heap) Callable(std::move(a_source)), HeapCleanup);
}

template bnet::UniquePtr<MovedCallableBase1332ca0>
    MovedPayloadBinders1332ca0::Bind<MovedCallableBase1332ca0, MovedCallable1332ca0,
        Cleanup_133b7d0, Cleanup_1332070, ContentHandler1332ca0>(ContentHandler1332ca0&&, void*, std::size_t);
