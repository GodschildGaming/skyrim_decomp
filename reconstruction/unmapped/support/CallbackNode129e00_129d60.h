// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout as in reconstruction/unmapped/support/CallbackNode129e00.h.
// SPDX-License-Identifier: CC0-1.0
// CallbackNode129e00: GUESS(low) STANDIN
// id, callback, priority, userData, next, a_id, a_callback, a_priority, a_userData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// One entry of a chain of callbacks.
// RULE-EXCEPTION: R1, the shared CallbackNode129e00.h declares the destructor only and belongs to an accepted unit.
struct CallbackNode129e00
{
    CallbackNode129e00(std::uint32_t a_id, std::function<void()> a_callback, std::uint32_t a_priority, void* a_userData);  // compared: 0x129d60

    std::uint32_t         id;        // 0x00
    std::function<void()> callback;  // 0x08
    std::uint32_t         priority;  // 0x48
    void*                 userData;  // 0x50
    CallbackNode129e00*   next;      // 0x58
};

static_assert(sizeof(CallbackNode129e00) == 0x60, "CallbackNode129e00 size");
