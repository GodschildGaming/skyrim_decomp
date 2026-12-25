// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the copy follows the merged 0x13a9530 (unmapped/support/Obj13a9530) and the move the merged 0x141cac0 (unmapped/support/Obj141cac0) in this repository.
// SPDX-License-Identifier: CC0-1.0
// bnet::ReplyCallback, bnet::ReplyCallbackBase: STANDIN EXE_RTTI; the image names them bnet::Callback and bnet::detail::CallbackImpl. The merged Callback.h has those names already, without the copy and the move that the compared functions make
// bnet::Mods::VerifiedCreatorCheckResponse, bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: STANDIN EXE_RTTI; template arguments of the compared classes. Their members are guesses
// bnet::CopiedCallable, bnet::ReplyFunction, bnet::CallableOwner, bnet::ICopyableReplyCallable, CreatorCheckCallback, AuthenticationCallback, VoidReplyCallback: GUESS(low) STANDIN
// Invoke, CopyTo, MoveTo, Run, GetResult, Clone, MoveToHeap, CloneOf, MoveOf, CopyToNew, MoveToNew, Free, Release, Reset, ReleaseHeld: GUESS(low); most follow the merged Callback.h
// Callable, Response, Status, Params, Base, object, release, callable, storage, function, params, isFilled, unk00, unk0000, memory, held, heldObject, heldRelease: GUESS(low)
// a_other, a_source, a_object, a_release, a_params, a_storage, a_size, a_callback: GUESS(low)
// bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet_std::void_t, g_allocator3356368: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "Callback.h"
#include "UniquePtr.h"

namespace bnet {

// What a copied callable comes back in. Unlike UniquePtr it does not clear itself after releasing, as the image does not.
template <class T>
class CopiedCallable
{
public:
    using Release = void (*)(T*);

    // Starts without an object.
    CopiedCallable() :
        object(nullptr),
        release(nullptr)
    {
    }

    // Releases the object if there is a function for it.
    ~CopiedCallable()
    {
        if (release) {
            release(object);
        }
    }

    T*      object;   // 00
    Release release;  // 08
};

// The owner of a function's callable. It has the layout and the release of UniquePtr, and can also take over a copied callable.
template <class T>
class CallableOwner
{
public:
    using Release = void (*)(T*);

    // Starts without an object.
    CallableOwner() :
        object(nullptr),
        release(nullptr)
    {
    }

    // Takes a_object together with the function that releases it.
    CallableOwner(T* a_object, Release a_release) :
        object(a_object),
        release(a_release)
    {
    }

    // Takes over a copied callable.
    CallableOwner(CopiedCallable<T>&& a_other) :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    // Releases the object.
    ~CallableOwner() { Reset(); }

    // Trades objects with a_other, which then releases the one that was here.
    // noexcept: the exception data of these functions marks them as functions that cannot throw.
    CallableOwner& operator=(CallableOwner&& a_other) noexcept;  // callees at 0x1299fa0, 0x130cc00, 0x13b3b20, 0x1462870, 0x14628e0 and 0x1482090

    // Releases the object and clears the pointer, but keeps the release function.
    // noexcept: the exception data of the compared moves has a terminate state covering the release call.
    void Reset() noexcept
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    // Takes the object out of this owner and releases it.
    // The release function runs a second time, with nullptr, when `held` is destroyed. Whether it accepts that is not known.
    void ReleaseHeld()
    {
        const Release heldRelease = release;
        release = nullptr;
        T* const heldObject = object;
        object = nullptr;
        CallableOwner held(heldObject, heldRelease);
        held.Reset();
    }

    T*      object;   // 00
    Release release;  // 08
};

// The object a function keeps; it can copy or move itself into the room of another function.
template <class Params>
class ICopyableReplyCallable
{
public:
    virtual ~ICopyableReplyCallable();                                                                     // 00
    virtual void Invoke(Params&& a_params) = 0;                                                            // 01
    virtual CopiedCallable<ICopyableReplyCallable> CopyTo(void* a_storage, std::size_t a_size) const = 0;  // 02
    virtual CallableOwner<ICopyableReplyCallable> MoveTo(void* a_storage, std::size_t a_size) = 0;         // 03
};

// A function object that keeps a small callable in place and a larger one on the heap.
template <class Callable>
class ReplyFunction
{
public:
    // Copies the callable of a_other, if it has one.
    ReplyFunction(const ReplyFunction& a_other) :
        callable(a_other.callable.object != nullptr ? a_other.callable.object->CopyTo(storage, sizeof(storage)) :
                                                      CopiedCallable<Callable>())
    {
    }

    // Takes over the callable of a_other.
    // noexcept: the image's exception data has a terminate state covering the calls this makes.
    ReplyFunction(ReplyFunction&& a_other) noexcept { *this = std::move(a_other); }

    // Moves a callable that a_other keeps in place, and takes over one that it keeps on the heap.
    // noexcept: as for the constructor.
    ReplyFunction& operator=(ReplyFunction&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.callable.object != nullptr && static_cast<void*>(a_other.callable.object) == a_other.storage) {
                callable = a_other.callable.object->MoveTo(storage, sizeof(storage));
                a_other.callable.ReleaseHeld();
            } else {
                callable = std::move(a_other.callable);
            }
        }
        return *this;
    }

    CallableOwner<Callable> callable;       // 00
    std::uint8_t            storage[0x60];  // 10
};

// Keeps the function to call beside the parameters it will be called with.
template <class Callable, class Response, class Status>
class ReplyCallbackBase
{
public:
    // Copies the function and which request it belongs to, but not the reply.
    ReplyCallbackBase(const ReplyCallbackBase& a_other) :
        function(a_other.function),
        isFilled(false)
    {
        params.requestId = a_other.params.requestId;
        params.service = a_other.params.service;
    }

    // Takes the reply along.
    ReplyCallbackBase(ReplyCallbackBase&& a_other) = default;

    virtual ~ReplyCallbackBase();             // 00
    virtual void Run();                       // 01
    virtual std::uint64_t GetResult() const;  // 02

    ReplyFunction<Callable>          function;  // 08
    CallbackParams<Response, Status> params;    // 78
    bool                             isFilled;  // after the parameters
};

// The callback of one kind of request, which can copy itself. The units that compare its members instantiate them.
template <class Response, class Status>
class ReplyCallback : public ReplyCallbackBase<ICopyableReplyCallable<CallbackParams<Response, Status>>, Response, Status>
{
public:
    using Base = ReplyCallbackBase<ICopyableReplyCallable<CallbackParams<Response, Status>>, Response, Status>;

    // Copies the base, which leaves the reply out.
    ReplyCallback(const ReplyCallback& a_other) : Base(a_other) {}
    // Takes the reply along.
    ReplyCallback(ReplyCallback&& a_other) = default;

    ~ReplyCallback() override;                       // 00
    // Copies this callback through CloneOf.
    virtual UniquePtr<ReplyCallback> Clone() const { return CloneOf(*this); }  // 03
    // Moves this callback through MoveOf.
    virtual UniquePtr<ReplyCallback> MoveToHeap();  // 04

    // Copies a_source into a new heap object and returns it with the function that frees it.
    static UniquePtr<ReplyCallback> CloneOf(const ReplyCallback& a_source)
    {
        return UniquePtr<ReplyCallback>(CopyToNew(a_source), &Free);
    }

    // Moves a_source into a new heap object and returns it with the function that frees it.
    static UniquePtr<ReplyCallback> MoveOf(ReplyCallback&& a_source)
    {
        void* memory = g_allocator3356368.acquire(sizeof(ReplyCallback));
        return UniquePtr<ReplyCallback>(new (memory) ReplyCallback(std::move(a_source)), &Free);
    }

    // Copies a_source into a new heap object.
    static ReplyCallback* CopyToNew(const ReplyCallback& a_source)
    {
        void* memory = g_allocator3356368.acquire(sizeof(ReplyCallback));
        return new (memory) ReplyCallback(a_source);
    }

    // Moves a_source into a new heap object.
    static ReplyCallback* MoveToNew(ReplyCallback&& a_source)
    {
        void* memory = g_allocator3356368.acquire(sizeof(ReplyCallback));
        return new (memory) ReplyCallback(std::move(a_source));
    }

    // guess: destroys the heap object and gives its memory back.
    // Callees at 0x1299090, 0x12a8f60, 0x12baca0, 0x13029b0, 0x130b6e0, 0x138bb10, 0x145cbb0, 0x145cbf0 and 0x147dde0.
    static void Free(ReplyCallback* a_callback);
};

// Moves this callback through MoveOf.
template <class Response, class Status>
UniquePtr<ReplyCallback<Response, Status>> ReplyCallback<Response, Status>::MoveToHeap()
{
    return MoveOf(std::move(*this));
}

namespace Mods {

// The reply to a verified-creator check. guess: its one byte is the answer.
class VerifiedCreatorCheckResponse
{
public:
    // Starts with no as the answer.
    VerifiedCreatorCheckResponse() : unk00(false) {}

    bool unk00;  // 00
};

}  // namespace Mods

namespace Account {

class AuthResult;

// What is known about each step of a sign-in.
class AuthenticationStatus
{
public:
    // noexcept: the image's function only stores constants and calls nothing, and the callers have no unwind state for this call.
    AuthenticationStatus() noexcept;  // callee at 0x12abc90

    std::uint8_t unk0000[0x1950];  // 0000
};

}  // namespace Account

using CreatorCheckCallback = ReplyCallback<Mods::VerifiedCreatorCheckResponse, HttpResponseInfo>;
static_assert(offsetof(CreatorCheckCallback, params) == 0x78, "CreatorCheckCallback::params offset");
static_assert(offsetof(CreatorCheckCallback, isFilled) == 0x4C0, "CreatorCheckCallback::isFilled offset");
static_assert(sizeof(CreatorCheckCallback) == 0x4C8, "CreatorCheckCallback size");

using AuthenticationCallback = ReplyCallback<UniquePtr<Account::AuthResult>, Account::AuthenticationStatus>;
static_assert(offsetof(AuthenticationCallback, params) == 0x78, "AuthenticationCallback::params offset");
static_assert(offsetof(AuthenticationCallback, isFilled) == 0x19F0, "AuthenticationCallback::isFilled offset");
static_assert(sizeof(AuthenticationCallback) == 0x19F8, "AuthenticationCallback size");

using VoidReplyCallback = ReplyCallback<bnet_std::void_t, HttpResponseInfo>;
static_assert(offsetof(VoidReplyCallback, params) == 0x78, "VoidReplyCallback::params offset");
static_assert(offsetof(VoidReplyCallback, isFilled) == 0x4C0, "VoidReplyCallback::isFilled offset");
static_assert(sizeof(VoidReplyCallback) == 0x4C8, "VoidReplyCallback size");

}  // namespace bnet
