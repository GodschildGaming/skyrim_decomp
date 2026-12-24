// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x137aa60 Owner137aa60::Make
// Adapted bodies: none.
// CI hash: 0x137aa60 ?Make@Owner137aa60@@QEAA?AUHandle137aa60@@PEAX@Z
#include "Owner137aa60_137aa60.h"

#include <utility>

// guess: starts a scope on the word at 1A8, asks the provider for a handle, and returns a handle that took over the pointer and carries the fixed release callback; the provider's handle keeps its callback but gives up its pointer, so destroying it calls that callback, if it has one, with a null pointer.
Handle137aa60 Owner137aa60::Make(void* a_arg)
{
    PartScope137aa60 scope(&unk1a8, 2);
    Handle137aa60 received = provider->Get(a_arg);
    Handle137aa60 result;
    result.ptr = std::exchange(received.ptr, nullptr);
    result.deleter = &Callback1309e30;
    return result;
}
