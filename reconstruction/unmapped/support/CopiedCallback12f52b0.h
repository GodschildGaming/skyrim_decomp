// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the two callback classes and the copy of the callable follow Base13a7820 and Callable13a7820 of the merged unmapped/support/Obj13a7820.h, with the types of the merged unmapped/support/Callback.h; offsets, sizes and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the copy constructors, from Callable13a7820 and Base13a7820 (reconstruction/unmapped/support/Obj13a7820.h)
// CopiedCallback12f52b0, CopiedCallbackBase12f52b0: STANDIN EXE_RTTI; the image names them bnet::Callback and bnet::detail::CallbackImpl. The merged Callback.h has those names already, without the copy that the compared function makes
// bnet::Telemetry::EventResponse: STANDIN EXE_RTTI; the reply type among the template arguments of those classes
// ReplyFunction12f52b0, EventText12f52b0, kEventTextRoom: GUESS(low) STANDIN
// Params, Impl, Run, GetResult, Clone, MoveToHeap, function, params, isFilled, callable, storage, heap, length, local, text, a_other: GUESS(low); the names of the callback slots are those of the merged Callback.h
// bnet::BaseCallback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet::impl::StdAllocator, bnet_std::detail::FunctionImpl: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Callback.h"
#include "StdAllocator.h"

// guess: the merged InlineText12f5ae0, whose code lies beside that of this callback, has room for 500 characters as well.
constexpr std::size_t kEventTextRoom = 500;

// Text with room for some characters in place; longer text lives in the vector. It has the layout of the merged bnet::impl::FixedString,
// which declares no constructor that starts empty.
class EventText12f52b0
{
public:
    // Starts empty.
    EventText12f52b0() :
        length(0)
    {
        local[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;                   // 00
    std::size_t                                       length;                 // 18
    char                                              local[kEventTextRoom];  // 20
};
static_assert(sizeof(EventText12f52b0) == 0x218, "EventText12f52b0 size");

namespace bnet {
namespace Telemetry {

// The reply to a telemetry event.
class EventResponse
{
public:
    EventText12f52b0 text;  // 000
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");

}  // namespace Telemetry
}  // namespace bnet

// A function object that keeps a small callable in place. It has the layout of the merged FunctionImpl, which has no copy.
class ReplyFunction12f52b0
{
public:
    using Params = bnet::CallbackParams<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;
    using Impl = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>;

    // Has the callable of a_other, if there is one, copy itself; it is offered the room in place.
    ReplyFunction12f52b0(const ReplyFunction12f52b0& a_other) :
        callable(a_other.callable.object != nullptr ?
                     a_other.callable->CopyTo(storage, sizeof(storage)) :
                     bnet::UniquePtr<Impl::ICopyableCallable>())
    {
    }

    bnet::UniquePtr<Impl::ICopyableCallable> callable;       // 00
    std::uint8_t                             storage[0x60];  // 10
};
static_assert(offsetof(ReplyFunction12f52b0, storage) == 0x10, "ReplyFunction12f52b0::storage offset");
static_assert(sizeof(ReplyFunction12f52b0) == 0x70, "ReplyFunction12f52b0 size");

// Keeps the function to call beside the parameters it will be called with.
class CopiedCallbackBase12f52b0 : public bnet::BaseCallback
{
public:
    using Params = ReplyFunction12f52b0::Params;

    // Copies the function. Of the parameters only the number of the request and the service are taken over; there is no reply yet.
    CopiedCallbackBase12f52b0(const CopiedCallbackBase12f52b0& a_other) :
        function(a_other.function),
        isFilled(false)
    {
        params.requestId = a_other.params.requestId;
        params.service = a_other.params.service;
    }

    ~CopiedCallbackBase12f52b0() override;     // 00
    void          Run() override;              // 01
    std::uint64_t GetResult() const override;  // 02

    ReplyFunction12f52b0 function;  // 008
    Params               params;    // 078
    bool                 isFilled;  // 6D0
};
static_assert(offsetof(CopiedCallbackBase12f52b0, params) == 0x78, "CopiedCallbackBase12f52b0::params offset");
static_assert(offsetof(CopiedCallbackBase12f52b0, isFilled) == 0x6D0, "CopiedCallbackBase12f52b0::isFilled offset");

// The callback of a telemetry event.
class CopiedCallback12f52b0 : public CopiedCallbackBase12f52b0
{
public:
    CopiedCallback12f52b0(const CopiedCallback12f52b0& a_other);  // compared: 0x12f52b0

    ~CopiedCallback12f52b0() override;                             // 00
    virtual bnet::UniquePtr<CopiedCallback12f52b0> Clone() const;  // 03
    virtual bnet::UniquePtr<CopiedCallback12f52b0> MoveToHeap();   // 04
};
static_assert(sizeof(CopiedCallback12f52b0) == 0x6D8, "CopiedCallback12f52b0 size");
