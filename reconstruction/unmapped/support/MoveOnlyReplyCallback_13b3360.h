// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the function object and the base class are those of ReplyCallback_12a7e20.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::MoveOnlyReplyCallback, bnet::IMovableReplyCallable: GUESS(low) STANDIN; the image has no type information for this callback
// Invoke, MoveTo, MoveToHeap, MoveOf, MoveToNew, Free, Params, memory, a_other, a_source, a_callback, a_params, a_storage, a_size: GUESS(low)
// bnet::ReplyCallbackBase, bnet::CallableOwner, bnet::CallbackParams, bnet::UniquePtr, bnet_std::void_t, Status12eea70, g_allocator3356368: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_130b4b0.h"
#include "ReplyCallback_12a7e20.h"

namespace bnet {

// The object a function keeps when it can only be moved: its table has no copy, so the move comes one slot earlier.
template <class Params>
class IMovableReplyCallable
{
public:
    virtual ~IMovableReplyCallable();                                                              // 00
    virtual void Invoke(Params&& a_params) = 0;                                                    // 01
    virtual CallableOwner<IMovableReplyCallable> MoveTo(void* a_storage, std::size_t a_size) = 0;  // 02
};

// The callback of a request that returns nothing but its HTTP response, for a function that can only be moved.
// Status12eea70 is the merged stand-in for HttpResponseInfo whose move is a call, as it is here.
class MoveOnlyReplyCallback :
    public ReplyCallbackBase<IMovableReplyCallable<CallbackParams<bnet_std::void_t, Status12eea70>>, bnet_std::void_t, Status12eea70>
{
public:
    // Takes the reply along.
    MoveOnlyReplyCallback(MoveOnlyReplyCallback&& a_other) = default;

    ~MoveOnlyReplyCallback() override;                      // 00
    virtual UniquePtr<MoveOnlyReplyCallback> MoveToHeap();  // 03, compared: 0x13b4430

    // Moves a_source into a new heap object and returns it with the function that frees it.
    static UniquePtr<MoveOnlyReplyCallback> MoveOf(MoveOnlyReplyCallback&& a_source);  // compared: 0x13b2c80

    // Moves a_source into a new heap object.
    static MoveOnlyReplyCallback* MoveToNew(MoveOnlyReplyCallback&& a_source);  // compared: 0x13b3360

    // guess: destroys the heap object and gives its memory back.
    static void Free(MoveOnlyReplyCallback* a_callback);  // callee at 0x13b2fe0
};
static_assert(offsetof(MoveOnlyReplyCallback, params) == 0x78, "MoveOnlyReplyCallback::params offset");
static_assert(offsetof(MoveOnlyReplyCallback, isFilled) == 0x4C0, "MoveOnlyReplyCallback::isFilled offset");
static_assert(sizeof(MoveOnlyReplyCallback) == 0x4C8, "MoveOnlyReplyCallback size");

}  // namespace bnet
