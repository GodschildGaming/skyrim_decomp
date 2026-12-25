// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c77d0_13c77d0, which makes the same object and returns it alone; the returned pair is written from the pinned image listing.
// SessionMaker13c7480, SessionMaker13c7480::Function13c7480, MadeSession13c7480, MadeSession13c7480::Init_1437660, unk23038, OwnedSession13c7480, object, release: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_first, a_second, a_third, a_p4, a_object, session: GUESS(low); placeholder names
// SessionObject13c7650, Delete: from SessionObject13c7650.h, labelled there
// Global3356368, unk: from Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"
#include "SessionObject13c7650.h"

// The whole object that SessionObject13c7650 is a partial view of.
class MadeSession13c7480 : public SessionObject13c7650
{
public:
    // Not reconstructed here; guess: initialises the object from the three shared pointers and the extra argument.
    // Owner13c77d0_13c77d0.h declares it on a view that has no relation to the class that the deleter takes.
    MadeSession13c7480* Init_1437660(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        std::uint64_t a_p4);  // external: 0x1437660

    std::uint64_t unk23038[0x2];  // 23038
};
static_assert(sizeof(MadeSession13c7480) == 0x23048, "MadeSession13c7480 size");

// A session with the function that deletes it. The image has a separate copy of the constructor, which
// Obj13c7460.h declares on a view without the types of the two members.
class OwnedSession13c7480
{
public:
    // Takes a session and pairs it with its class's delete function.
    explicit OwnedSession13c7480(SessionObject13c7650* a_object) :
        object(a_object),
        release(&SessionObject13c7650::Delete)
    {
    }

    SessionObject13c7650* object;               // 00
    void (*release)(SessionObject13c7650*);     // 08
};

class SessionMaker13c7480
{
public:
    // Allocates an object, initialises it from the arguments and returns it with the function that deletes it.
    static OwnedSession13c7480 Function13c7480(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        std::uint64_t a_p4);  // compared: 0x13c7480
};
