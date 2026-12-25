// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6497b0, Function6497b0, callback, a_result, a_flag, pending, kNoRequest: GUESS(low); owner unknown
// unk00, unk48, unkC8: GUESS(low); only unkC8's width and reset value are read here
// callback's second parameter: GUESS(low); the match needs a 32-bit integer there, not a bool
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The owner of a one-shot completion callback that takes a result code and a flag.
class Obj6497b0
{
public:
    static constexpr std::int64_t kNoRequest = -1;

    // If a callback is set, clears it and then calls it once with a_result and a_flag. Always resets unkC8.
    void Function6497b0(std::uint32_t a_result, bool a_flag);  // compared: 0x6497b0

    std::uint64_t unk00;                                       // 00
    std::function<void(std::uint32_t, std::uint32_t)> callback;  // 08
    std::uint8_t  unk48[0x80];                                 // 48
    std::int64_t  unkC8;                                       // C8
};
static_assert(offsetof(Obj6497b0, unkC8) == 0xC8, "unkC8 offset");
