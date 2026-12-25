// Source exposure: mixed (the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included merged header.
// SPDX-License-Identifier: CC0-1.0
// OnValueChanged6c6f20, kWatchedValue6c6f20, a_actor, a_av, a_prevValue, a_delta, a_arg4: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "Actor_6c54c0.h"

// The actor value whose recovery delay is reset.
constexpr std::int32_t kWatchedValue6c6f20 = 0x18;

void OnValueChanged6c6f20(Actor* a_actor, std::int32_t a_av, float a_prevValue, float a_delta, Actor* a_arg4);
