// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the classes are bnet::detail::CallbackImpl and bnet::Callback of the merged Callback.h, written again because those cannot be copied. The copying of the function follows the merged Obj13a7820.
// SPDX-License-Identifier: CC0-1.0
// CallbackFunction1299450, CallbackState1299450, CopyableCallback1299450, CreatorCheck12bb630, Response, Params, Callable, callable, storage, function, params, isFilled, isVerified, NewCopy, MakeCopy, Release, Clone, MoveToHeap, a_other, a_source, a_callback: GUESS(low) STANDIN; guess: the third response is the image's bnet::Mods::VerifiedCreatorCheckResponse
// bnet::BaseCallback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet_std::void_t, bnet::UniquePtr, FunctionImpl, ICopyableCallable, CopyTo, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>

#include "Callback.h"
#include "FreeFunction_14261c0.h"

// The function of a callback, which can be copied. It lies in place when it is small enough.
template <class Params>
class CallbackFunction1299450
{
public:
    using Callable = typename bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>::ICopyableCallable;

    // Copies the callable of a_other when it has one.
    CallbackFunction1299450(const CallbackFunction1299450& a_other) :
        callable(a_other.callable.object ? a_other.callable.object->CopyTo(&storage, sizeof(storage)) :
                                           bnet::UniquePtr<Callable>())
    {
    }

    bnet::UniquePtr<Callable>         callable;  // 00
    std::aligned_storage_t<0x60, 0x8> storage;   // 10
};

// Keeps the function to call beside the parameters it will be called with.
template <class Response>
class CallbackState1299450 : public bnet::BaseCallback
{
public:
    using Params = bnet::CallbackParams<Response, bnet::HttpResponseInfo>;

    // Copies the function and says which request it belongs to; a reply is not copied.
    CallbackState1299450(const CallbackState1299450& a_other) :
        function(a_other.function),
        isFilled(false)
    {
        params.requestId = a_other.params.requestId;
        params.service = a_other.params.service;
    }

    ~CallbackState1299450() override;          // 00
    void Run() override;                       // 01, calls the function with the parameters
    std::uint64_t GetResult() const override;  // 02, returns the result among the parameters

    CallbackFunction1299450<Params> function;  // 008
    Params                          params;    // 078
    bool                            isFilled;  // 4C0
};

// The callback of one kind of request, which can also copy itself.
template <class Response>
class CopyableCallback1299450 : public CallbackState1299450<Response>
{
public:
    // Copies the function but not the reply.
    CopyableCallback1299450(const CopyableCallback1299450& a_other) :
        CallbackState1299450<Response>(a_other)
    {
    }

    ~CopyableCallback1299450() override;  // 00

    // Copies the callback into memory from the global hook.
    virtual bnet::UniquePtr<CopyableCallback1299450> Clone() const { return MakeCopy(*this); }  // 03
    virtual bnet::UniquePtr<CopyableCallback1299450> MoveToHeap();                              // 04, takes the reply along

    // Copies the callback into memory from the global hook; the caller has to release it.
    CopyableCallback1299450* NewCopy() const
    {
        return new (gGlobalAllocFn(sizeof(CopyableCallback1299450))) CopyableCallback1299450(*this);
    }

    // Copies a_source and pairs the copy with the function that releases it.
    static bnet::UniquePtr<CopyableCallback1299450> MakeCopy(const CopyableCallback1299450& a_source)
    {
        return bnet::UniquePtr<CopyableCallback1299450>(a_source.NewCopy(), &Release);
    }

    static void Release(CopyableCallback1299450* a_callback);  // callees at 0x1299090 and 0x12a9060
};

// The answer to the question whether a creator is verified.
struct CreatorCheck12bb630
{
    CreatorCheck12bb630() : isVerified(false) {}

    bool isVerified;  // 00
};
static_assert(sizeof(CopyableCallback1299450<bnet_std::void_t>) == 0x4C8, "CopyableCallback1299450 size");
static_assert(sizeof(CopyableCallback1299450<CreatorCheck12bb630>) == 0x4C8, "CopyableCallback1299450 size with an answer");
