// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from ReplyCallback_12a7e20.h and InlineReplyText_145df90.h in unmapped/support of the open pull request 4026 at 4b3b83bc1a (same contributor, CC0-1.0), as plain classes; the merged 0x141cac0 (unmapped/support/Obj141cac0) has the same move. Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors, destructor, moves, Reset and ReleaseHeld of CallableOwner14252e0, ReplyFunction14252e0 and MovedCallback14252e0, from CallableOwner, ReplyFunction and ReplyCallback of that pull request
// MovedCallback14252e0, MovedCallbackBase14252e0, ReplyParams14252e0, ReplyFunction14252e0, CallableOwner14252e0, ReplyCallable14252e0, ReplyText14252e0, EmptyReply14252e0: GUESS(low) STANDIN; the image has no type information for this callback, that it is one of bnet::Callback is a guess from the equal code
// Release, Reset, ReleaseHeld, MoveTo, Slot0, Slot1, Slot2, Slot3, Slot4: GUESS(low); virtual slots whose names are unknown
// object, release, callable, storage, requestId, response, result, info, service, function, params, isFilled, heap, length, text, held, heldObject, heldRelease, a_other, a_object, a_release, a_storage, a_size: GUESS(low)
// Service_12e8b90, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "Callback.h"
#include "StdAllocator.h"

class ReplyCallable14252e0;

// Owns the callable of a function together with the function that releases it.
class CallableOwner14252e0
{
public:
    using Release = void (*)(ReplyCallable14252e0*);

    // Starts without an object.
    CallableOwner14252e0() :
        object(nullptr),
        release(nullptr)
    {
    }

    // Takes a_object together with the function that releases it.
    CallableOwner14252e0(ReplyCallable14252e0* a_object, Release a_release) :
        object(a_object),
        release(a_release)
    {
    }

    // Releases the object if there is a function for it. Unlike Reset it leaves the pointer as it is, as the image does.
    ~CallableOwner14252e0()
    {
        if (release) {
            release(object);
        }
    }

    // Trades objects with a_other, which then releases the one that was here. The merged Obj1304030.h has it as Obj1304030::operator=.
    // noexcept: the merged declaration of 0x1304030 has it.
    CallableOwner14252e0& operator=(CallableOwner14252e0&& a_other) noexcept;  // callee at 0x1304030

    // Releases the object and clears the pointer, but keeps the release function.
    // noexcept: the exception data of 0x14252e0 has a terminate state covering the release call.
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
        ReplyCallable14252e0* const heldObject = object;
        object = nullptr;
        CallableOwner14252e0 held(heldObject, heldRelease);
        held.Reset();
    }

    ReplyCallable14252e0* object;   // 00
    Release               release;  // 08
};
static_assert(sizeof(CallableOwner14252e0) == 0x10, "CallableOwner14252e0 size");

// The object a function keeps; it can move itself into the room of another function.
class ReplyCallable14252e0
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual CallableOwner14252e0 MoveTo(void* a_storage, std::size_t a_size) = 0;  // slot 3
};

// A function object that keeps a small callable in place and a larger one on the heap.
class ReplyFunction14252e0
{
public:
    // Takes over the callable of a_other.
    // noexcept: the exception data of 0x14252e0 has a terminate state covering the calls this makes.
    ReplyFunction14252e0(ReplyFunction14252e0&& a_other) noexcept { *this = std::move(a_other); }

    // Moves a callable that a_other keeps in place, and takes over one that it keeps on the heap.
    // noexcept: as for the constructor.
    ReplyFunction14252e0& operator=(ReplyFunction14252e0&& a_other) noexcept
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

    CallableOwner14252e0 callable;       // 00
    std::uint8_t         storage[0x60];  // 10
};
static_assert(sizeof(ReplyFunction14252e0) == 0x70, "ReplyFunction14252e0 size");

// Text with room for some characters in place. guess: longer text lives in the vector.
class ReplyText14252e0
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x1386720 has a terminate state covering the call it makes.
    ReplyText14252e0(ReplyText14252e0&& a_other) noexcept;  // callee at 0x1386720

    std::vector<char, bnet::impl::StdAllocator<char>> heap;         // 00
    std::size_t                                       length;       // 18
    char                                              text[0x200];  // 20
};
static_assert(sizeof(ReplyText14252e0) == 0x220, "ReplyText14252e0 size");

// A response without contents.
struct EmptyReply14252e0
{
};

// What the function will be called with.
struct ReplyParams14252e0
{
    // Moves each member; the empty response has nothing to move.
    ReplyParams14252e0(ReplyParams14252e0&& a_other) = default;

    std::uint64_t     requestId;  // 000
    EmptyReply14252e0 response;   // 008
    std::uint64_t     result;     // 010
    ReplyText14252e0  info;       // 018
    Service_12e8b90*  service;    // 238
};
static_assert(offsetof(ReplyParams14252e0, result) == 0x10, "ReplyParams14252e0::result offset");
static_assert(offsetof(ReplyParams14252e0, info) == 0x18, "ReplyParams14252e0::info offset");
static_assert(offsetof(ReplyParams14252e0, service) == 0x238, "ReplyParams14252e0::service offset");

// Keeps the function to call beside the parameters it will be called with.
class MovedCallbackBase14252e0
{
public:
    // Takes the reply along.
    MovedCallbackBase14252e0(MovedCallbackBase14252e0&& a_other) = default;

    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();

    ReplyFunction14252e0 function;  // 008
    ReplyParams14252e0   params;    // 078
    bool                 isFilled;  // 2B8
};
static_assert(offsetof(MovedCallbackBase14252e0, params) == 0x78, "MovedCallbackBase14252e0::params offset");
static_assert(offsetof(MovedCallbackBase14252e0, isFilled) == 0x2B8, "MovedCallbackBase14252e0::isFilled offset");

// The callback itself. Its table has two entries more than the one of the base; the first of them is the function at 0x1304c70, which that
// pull request has as EmptyReplyCallback::Clone, so this is presumably the move constructor of EmptyReplyCallback.
class MovedCallback14252e0 : public MovedCallbackBase14252e0
{
public:
    // Takes over the function and the reply of a_other.
    // noexcept: the exception data of 0x14252e0 has two states, and each ends the program rather than destroying a member.
    MovedCallback14252e0(MovedCallback14252e0&& a_other) noexcept;  // compared: 0x14252e0

    void Slot0() override;
    virtual void Slot3();
    virtual void Slot4();
};
static_assert(sizeof(MovedCallback14252e0) == 0x2C0, "MovedCallback14252e0 size");
