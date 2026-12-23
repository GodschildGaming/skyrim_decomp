// Source exposure: mixed (the pinned image listing; the thread-local tag declared in the included header of 0x624d70).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// g_threadTag_tls_0x768: from reconstruction/unmapped/support/BGSSaveLoadManager_624d70.h, labelled there
// Owner106be60, Object106be60, ThreadTagGuard106be60, savedTag, DestroyObject, object, kThreadTag: GUESS(low) STANDIN; the owner is unknown, a partial view with only what the code uses
// a_tag, scope: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "BGSSaveLoadManager_624d70.h"

// guess: an object that is destroyed through its table's destructor; nothing else about it is used.
class Object106be60
{
public:
    virtual ~Object106be60();  // 00
};

// guess: sets the thread-local tag for its lifetime and puts the previous value back when it ends.
struct ThreadTagGuard106be60
{
    // guess: remembers the current tag and sets the new one.
    explicit ThreadTagGuard106be60(std::uint32_t a_tag) : savedTag(g_threadTag_tls_0x768)
    {
        g_threadTag_tls_0x768 = a_tag;
    }

    // guess: restores the remembered tag.
    ~ThreadTagGuard106be60()
    {
        g_threadTag_tls_0x768 = savedTag;
    }

    std::uint32_t savedTag;
};

class Owner106be60
{
public:
    static constexpr std::uint32_t kThreadTag = 0x36;

    // guess: destroys the held object, if any, while the thread-local tag is set to kThreadTag, then restores the tag.
    void DestroyObject();

    Object106be60* object;  // 00
};
