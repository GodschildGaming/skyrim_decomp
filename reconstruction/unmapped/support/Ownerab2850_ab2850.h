// Source exposure: mixed (pinned image listing; the header on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab2850, Functionab2850, a_owner, a_source, a_frames, a_count, frames, count, kFrames, Calleeab28b0: GUESS(low) STANDIN
// Functionab3030, Functionab3030State: from unmapped/support/FreeFunction_ab3030.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_ab3030.h"

// Not reconstructed here; guess: handles a list of addresses.
std::uint32_t Calleeab28b0(void* a_owner, void** a_frames, std::int32_t a_count);  // callee at 0xab28b0

class Ownerab2850
{
public:
    // guess: collects up to 64 addresses through a_source; when some came back, passes all but the first to
    // the callee and returns its result, otherwise returns 0.
    static std::uint32_t Functionab2850(void* a_owner, const Functionab3030State* a_source);  // compared: 0xab2850

    static const std::int32_t kFrames = 64;
};
