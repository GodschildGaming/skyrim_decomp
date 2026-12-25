// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Timer_610590, Obj_610590, g_freq_610590, g_platform_610590, ReadClock_610590, UpdateTimer_610590, SubmitCallback_610590, OnCallback_610590, Function610590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Obj_610590;

struct Timer_610590 {
    std::uint8_t unk00[0x8];
    std::int64_t startTime08;
    std::uint8_t unk10[0x10];
    std::uint32_t ticks20;
};
static_assert(offsetof(Timer_610590, startTime08) == 0x8, "Timer_610590::startTime08 offset");
static_assert(offsetof(Timer_610590, ticks20) == 0x20, "Timer_610590::ticks20 offset");

struct Obj_610590 {
    std::uint8_t unk00[0x70];
    float nextTrigger70;
    std::uint8_t unk74[0x4];
    Timer_610590 timer78;
};
static_assert(offsetof(Obj_610590, nextTrigger70) == 0x70, "Obj_610590::nextTrigger70 offset");
static_assert(offsetof(Obj_610590, timer78) == 0x78, "Obj_610590::timer78 offset");

extern float g_freq_610590;
extern void* g_platform_610590;

std::int64_t ReadClock_610590(Timer_610590* timer);
void UpdateTimer_610590(Timer_610590* timer, std::int64_t elapsed);
void OnCallback_610590(Obj_610590* obj, std::uint32_t result, std::uint64_t id, const void* list);
void SubmitCallback_610590(void* platform, std::function<void(std::uint32_t, std::uint64_t, const void*)> callback);

void Function610590(Obj_610590* obj);
