// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13b3360 bnet::MoveOnlyReplyCallback::MoveToNew
// Adapted bodies: none
#include "MoveOnlyReplyCallback_13b3360.h"

namespace bnet {

// Moves the source into a new heap object and returns it.
MoveOnlyReplyCallback* MoveOnlyReplyCallback::MoveToNew(MoveOnlyReplyCallback&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(MoveOnlyReplyCallback));
    return new (memory) MoveOnlyReplyCallback(std::move(a_source));
}

}  // namespace bnet
