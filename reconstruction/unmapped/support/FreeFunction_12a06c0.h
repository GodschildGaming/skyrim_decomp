// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers name their own sources).
// Code origin: written from the pinned image listing; the shape of the function follows the merged unit unmapped/wrappers/SboPayloadBinders1.
// Adapted bodies: MakeCallable, from SboPayloadBinders1::Bind in unmapped/wrappers/SboPayloadBinders1 (this project).
// SPDX-License-Identifier: CC0-1.0
// bnet_std::detail::FunctionImpl, ICallableBase, ICopyableCallable, CallableBase, CopyableCallable, attrib::Copyable: STANDIN EXE_RTTI; the members are not named there
// bnet::CallbackParams, bnet::Wallet::PurchaseResult: EXE_RTTI
// Invoke, CopyInto, MoveInto, closure, DestroyCallable, DeleteCallable, MakeCallable, a_closure, a_buffer, a_size: GUESS(low)
// PurchaseClosure12a06c0, PurchaseClosure12a06c0::owner, PurchaseClosure12a06c0::callback, PurchaseFunction12a06c0, PurchaseCallable12a06c0: GUESS(low)
// bnet::UniquePtr, bnet::HttpResponseInfo, gGlobalAllocFn, gGlobalFreeFn, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>
#include <utility>

#include "../wrappers/SboPayloadBinders1.h"
#include "FreeFunction_12e1aa0.h"

namespace bnet {

// What a request callback is called with.
template <class Response, class Info>
struct CallbackParams;

namespace Wallet {
class PurchaseResult;
}  // namespace Wallet

}  // namespace bnet

// Destroys a callable that was built in a buffer.
template <class Callable>
inline void DestroyCallable(void* a_callable)
{
    if (a_callable) {
        static_cast<Callable*>(a_callable)->~Callable();
    }
}

// Destroys a callable that was built on the heap and gives its memory back.
template <class Callable>
inline void DeleteCallable(void* a_callable)
{
    if (a_callable) {
        static_cast<Callable*>(a_callable)->~Callable();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_callable);
        }
    }
}

// Moves a closure into a new callable. The callable is built in the buffer if it fits there. If not, that is
// logged and it is built on the heap.
template <class Callable, class Closure>
bnet::UniquePtr<Callable> MakeCallable(Closure&& a_closure, void* a_buffer, std::size_t a_size)
{
    if (a_size >= sizeof(Callable)) {
        return bnet::UniquePtr<Callable>(new (a_buffer) Callable(std::move(a_closure)), &DestroyCallable<Callable>);
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Callable));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Callable));
        }
    }
    void* memory = gGlobalAllocFn(sizeof(Callable));
    return bnet::UniquePtr<Callable>(new (memory) Callable(std::move(a_closure)), &DeleteCallable<Callable>);
}

namespace bnet_std {
namespace detail {

namespace attrib {
struct Copyable;
}  // namespace attrib

template <class Attribute, class Signature>
class FunctionImpl;

// The interfaces and the wrappers behind a function object that takes one argument by rvalue reference.
template <class Attribute, class Params>
class FunctionImpl<Attribute, void(Params&&)>
{
public:
    class ICallableBase
    {
    public:
        virtual ~ICallableBase() = default;          // 00
        virtual void Invoke(Params&& a_params) = 0;  // 01
    };

    class ICopyableCallable : public ICallableBase
    {
    public:
        virtual bnet::UniquePtr<ICallableBase> CopyInto(void* a_buffer, std::size_t a_size) const = 0;  // 02
        virtual bnet::UniquePtr<ICallableBase> MoveInto(void* a_buffer, std::size_t a_size) = 0;        // 03
    };

    // Holds the closure and calls it.
    template <class Interface, class Closure>
    class CallableBase : public Interface
    {
    public:
        explicit CallableBase(Closure&& a_closure) :
            closure(std::move(a_closure))
        {}

        void Invoke(Params&& a_params) override;  // 01

        Closure closure;  // 08
    };

    // Adds the ways to copy or move the callable into another buffer.
    template <class Closure>
    class CopyableCallable : public CallableBase<ICopyableCallable, Closure>
    {
    public:
        explicit CopyableCallable(Closure&& a_closure) :
            CallableBase<ICopyableCallable, Closure>(std::move(a_closure))
        {}

        bnet::UniquePtr<ICallableBase> CopyInto(void* a_buffer, std::size_t a_size) const override;  // 02
        bnet::UniquePtr<ICallableBase> MoveInto(void* a_buffer, std::size_t a_size) override;        // 03
    };
};

}  // namespace detail
}  // namespace bnet_std

// guess: called with a result code, the request number and the outcome of the purchase.
using PurchaseHandler12a06c0 = std::function<void(int, std::uint64_t, const void*)>;

extern template PurchaseHandler12a06c0::function(PurchaseHandler12a06c0&&);  // callee at 0x12a11f0, instantiated elsewhere

// What the callback of a purchase request keeps.
struct PurchaseClosure12a06c0
{
    void*                  owner;     // 00; guess: the object that sent the request
    PurchaseHandler12a06c0 callback;  // 08; the caller's function
};
static_assert(offsetof(PurchaseClosure12a06c0, callback) == 0x8, "PurchaseClosure12a06c0::callback offset");
static_assert(sizeof(PurchaseClosure12a06c0) == 0x48, "PurchaseClosure12a06c0 size");

using PurchaseFunction12a06c0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,
    void(bnet::CallbackParams<bnet::UniquePtr<bnet::Wallet::PurchaseResult>, bnet::HttpResponseInfo>&&)>;
using PurchaseCallable12a06c0 = PurchaseFunction12a06c0::CopyableCallable<PurchaseClosure12a06c0>;
static_assert(sizeof(PurchaseCallable12a06c0) == 0x50, "PurchaseCallable12a06c0 size");

extern template bnet::UniquePtr<PurchaseCallable12a06c0> MakeCallable(
    PurchaseClosure12a06c0&& a_closure, void* a_buffer, std::size_t a_size);  // compared: 0x12a06c0
