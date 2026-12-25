// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names gDestroyableSingleton and ForwardLeaf1257f70 are those of matched units.
// SPDX-License-Identifier: CC0-1.0
// Obj64a680, Function64a680, unk00, callback, callback48, callback88, requestID, kNoRequest, kCancelledResult: GUESS(low); owner unknown
// gDestroyableSingleton, ForwardLeaf1257f70: GUESS(low); names taken from matched units
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "FreeFunction_1251f20.h"
#include "../leaves/ForwardLeaf1257f70.h"

// The owner of three callbacks and of the number of one outstanding request.
class Obj64a680
{
public:
    static constexpr std::int64_t  kNoRequest = -1;
    static constexpr std::uint32_t kCancelledResult = 0x33;

    // If a request is outstanding, passes its number to the singleton, resets requestID
    // and, if callback is not empty, calls it with the cancel result and clears it.
    // Always clears the other two callbacks and resets requestID.
    void Function64a680();  // compared: 0x64a680

    std::uint64_t unk00;                                               // 00
    std::function<void(std::uint32_t, std::uint32_t)> callback;        // 08
    std::function<void(std::uint32_t, std::uint32_t)> callback48;      // 48
    std::function<void(std::uint32_t, std::uint32_t)> callback88;      // 88
    std::int64_t                                      requestID;       // C8
};
static_assert(offsetof(Obj64a680, callback) == 0x08, "callback offset");
static_assert(offsetof(Obj64a680, callback48) == 0x48, "callback48 offset");
static_assert(offsetof(Obj64a680, callback88) == 0x88, "callback88 offset");
static_assert(offsetof(Obj64a680, requestID) == 0xC8, "requestID offset");
