// 0xdc1a10 Functiondc1a10
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_dc1a10.h"

/// Reset call->result, extract up to two unsigned 32-bit coordinates from the call arguments,
/// and forward an Event12_dc1a10 to the movie's handler or log a warning when absent.
void Functiondc1a10(FnCall_dc1a10* call)
{
    // NOTE: original function does not check call, call->result, or movie for null.
    ResultVal_dc1a10* result = call->result;
    ResetResult_dc1a10(result);
    result->type = 0U;

    Movie_dc1a10* movie = GetMovie_dc1a10(call->env);
    std::uint32_t y = 0U;
    std::uint32_t x = 0U;
    if (call->argCount > 0) {
        x = static_cast<std::uint32_t>(ToNumber_dc1a10(GetArg_dc1a10(call, 0U), call->env));
    }
    if (call->argCount >= 2) {
        y = static_cast<std::uint32_t>(ToNumber_dc1a10(GetArg_dc1a10(call, 1U), call->env));
    }

    if (movie->handler150 != nullptr) {
        Event12_dc1a10 event;
        event.kind = 0xCU;
        event.x = x;
        event.y = y;
        movie->handler150->HandleEvent(movie, event);
    } else {
        LogWarning_dc1a10(call->env, g_warnMsg_dc1a10);
    }
}
