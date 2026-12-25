// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6496c0, Function6496c0, callback, totalCount, a_result, pending, kNoRequest: GUESS(low); owner unknown
// unk00, unk48, unkC8, unkD0: GUESS(low); only unkC8's width and reset value are read here
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The owner of a one-shot completion callback that takes a result code and a count.
class Obj6496c0
{
public:
    static constexpr std::int64_t kNoRequest = -1;

    // If a callback is set, clears it and then calls it once with a_result and the total count. Always resets unkC8.
    void Function6496c0(std::uint32_t a_result);  // compared: 0x6496c0

    std::uint64_t unk00;                                       // 00
    std::function<void(std::uint32_t, std::uint32_t)> callback;  // 08
    std::uint8_t  unk48[0x80];                                 // 48
    std::int64_t  unkC8;                                       // C8
    std::uint8_t  unkD0[0x18];                                 // D0
    std::uint32_t totalCount;                                  // E8
};
static_assert(offsetof(Obj6496c0, unkC8) == 0xC8, "unkC8 offset");
static_assert(offsetof(Obj6496c0, totalCount) == 0xE8, "totalCount offset");
