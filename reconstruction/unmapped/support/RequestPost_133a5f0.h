// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestPost_133a5f0, PostedRequest_133a5f0, HeldObject_133a5f0, Send_133a5f0, SendOwned, Post, Deliver, Send, a_request, a_text, a_context, a_object, a_unk18, a_unk20, context, held, object, release, unk18, unk20, unk24, first, second, unk448: GUESS(low); a request that is moved into a call which releases what it held
// Text1334ba0: from the included header, labelled there
// kText: STANDIN GUESS(low); the text is not recovered
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "Obj1334ba0.h"

// An object together with the function that releases it.
struct HeldObject_133a5f0
{
    ~HeldObject_133a5f0()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;             // 00
    void (*release)(void*);   // 08
};

// Partial view of Obj1334ba0: the members that the call reads; its move constructor is at 0x1334ba0.
class PostedRequest_133a5f0
{
public:
    // Taking over the members cannot fail, so the move promises not to throw.
    PostedRequest_133a5f0(PostedRequest_133a5f0&& a_other) noexcept;

    void*              context;  // 000
    HeldObject_133a5f0 held;     // 008
    std::uint64_t      unk18;    // 018
    std::uint32_t      unk20;    // 020
    std::uint32_t      unk24;    // 024
    Text1334ba0        first;    // 028
    Text1334ba0        second;   // 238
    std::uint64_t      unk448;   // 448
};
static_assert(sizeof(PostedRequest_133a5f0) == 0x450, "PostedRequest_133a5f0 size");

// No data members: partial view of RequestPost_133a5f0.
template <int Use>
class RequestPost_133a5f0
{
public:
    static const char kText[];  // one text for each copy

    void Post(PostedRequest_133a5f0& a_request);
};

// The function that takes the parts of the request.
struct Send_133a5f0
{
    static void Deliver(void* a_context, void* a_object, std::uint64_t a_unk18, std::uint32_t* a_unk20, const char* a_text);  // callee at 0x133d380
};
