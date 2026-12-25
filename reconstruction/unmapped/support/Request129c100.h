// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Request129c100, unk00, requestId, result, Wait, kNoRequest, backoff: GUESS(low) STANDIN
// Wait_12b2be0, Function1291040, a_requestId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock_ce3250.h"

std::int32_t Wait_12b2be0(std::uint64_t a_requestId);  // callee at 0x12b2be0
void Function1291040();                                // callee at 0x1291040

class Request129c100
{
public:
    // Stands for no request.
    static constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

    std::int32_t Wait();  // compared: 0x129c100

    std::uint64_t unk00;      // 00
    std::uint64_t requestId;  // 08
    std::int32_t result;      // 10
};
static_assert(offsetof(Request129c100, result) == 0x10, "result offset");
