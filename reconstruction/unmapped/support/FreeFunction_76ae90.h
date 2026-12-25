// Source exposure: mixed (the pinned image listing; the included header of the task queue).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function76ae90, State_76ae90, Function987240, g_state219e5c0, g_taskQueue3242650, a_kind, a_value, a_limit, a_id, kPositiveKind, count160, unk000: GUESS(low) STANDIN
// TaskQueueInterface, TaskQueueInterface::Function669450: from bscore/TaskQueueInterface_667b10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/TaskQueueInterface_667b10.h"

// An object whose count at 0x160 decides which way the work is handed on.
struct State_76ae90
{
    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t count160;       // 160
};
static_assert(offsetof(State_76ae90, count160) == 0x160, "State_76ae90::count160 offset");

extern State_76ae90*       g_state219e5c0;      // data at 0x219e5c0
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// The kind of value that only counts above zero.
constexpr std::uint32_t kPositiveKind = 0x18;

void Function987240(std::uint32_t a_id);  // callee at 0x987240

bool Function76ae90(std::uint32_t a_kind, float a_value, float a_limit, std::uint32_t a_id);
