// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13b2c80 bnet::MoveOnlyReplyCallback::MoveOf
// 0x13b4430 bnet::MoveOnlyReplyCallback::MoveToHeap
// Adapted bodies: none
#include "MoveOnlyReplyCallback_13b2c80.h"

namespace bnet {

// Moves the source into a new heap object and returns it with the function that frees it.
UniquePtr<MoveOnlyReplyCallback> MoveOnlyReplyCallback::MoveOf(MoveOnlyReplyCallback&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(MoveOnlyReplyCallback));
    return UniquePtr<MoveOnlyReplyCallback>(new (memory) MoveOnlyReplyCallback(std::move(a_source)), &Free);
}

// Moves this callback through MoveOf.
UniquePtr<MoveOnlyReplyCallback> MoveOnlyReplyCallback::MoveToHeap()
{
    return MoveOf(std::move(*this));
}

}  // namespace bnet
