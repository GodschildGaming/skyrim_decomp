// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c6bd0_13c6bd0, which makes the same object and returns it alone; the returned pair is written from the pinned image listing.
// SessionMaker13c6880, SessionMaker13c6880::Function13c6880, MadeSession13c6880, MadeSession13c6880::Init_1437410, unk23038, OwnedSession13c6880, object, release: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_first, a_second, a_third, a_p4, a_object, session: GUESS(low); placeholder names
// SessionObject13c6a50, Delete: from SessionObject13c6a50.h, labelled there
// Global3356368, unk: from Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"
#include "SessionObject13c6a50.h"

// The whole object that SessionObject13c6a50 is a partial view of.
class MadeSession13c6880 : public SessionObject13c6a50
{
public:
    // Not reconstructed here; guess: initialises the object from the three shared pointers and the extra argument.
    // Owner13c6bd0_13c6bd0.h declares it on a view that has no relation to the class that the deleter takes.
    MadeSession13c6880* Init_1437410(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        std::uint64_t a_p4);  // external: 0x1437410

    std::uint64_t unk23038[0x2];  // 23038
};
static_assert(sizeof(MadeSession13c6880) == 0x23048, "MadeSession13c6880 size");

// A session with the function that deletes it. The image has a separate copy of the constructor, which
// Obj13c6860.h declares on a view without the types of the two members.
class OwnedSession13c6880
{
public:
    // Takes a session and pairs it with its class's delete function.
    explicit OwnedSession13c6880(SessionObject13c6a50* a_object) :
        object(a_object),
        release(&SessionObject13c6a50::Delete)
    {
    }

    SessionObject13c6a50* object;               // 00
    void (*release)(SessionObject13c6a50*);     // 08
};

class SessionMaker13c6880
{
public:
    // Allocates an object, initialises it from the arguments and returns it with the function that deletes it.
    static OwnedSession13c6880 Function13c6880(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        std::uint64_t a_p4);  // compared: 0x13c6880
};
