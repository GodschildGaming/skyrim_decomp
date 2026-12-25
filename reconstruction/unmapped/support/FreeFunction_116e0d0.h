// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_116e0d0, Entry_116e0d0, Queue_116e0d0, Self_116e0d0, ptr00, val08, lock08, items10, count330, head338, queue08, HasValue_116e0d0, Function116e0d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Str_116e0d0
{
    const char* ptr00;
};

struct Entry_116e0d0
{
    const char* ptr00;
    std::uint32_t val08;
};

static_assert(offsetof(Entry_116e0d0, val08) == 0x08, "layout");

struct Queue_116e0d0
{
    std::uint8_t unk00[0x08];
    long lock08;
    std::uint8_t unk0C[0x04];
    Entry_116e0d0* items10[100];
    std::uint32_t count330;
    std::uint8_t unk334[0x04];
    std::uint32_t head338;
};

static_assert(offsetof(Queue_116e0d0, lock08) == 0x08, "layout");
static_assert(offsetof(Queue_116e0d0, items10) == 0x10, "layout");
static_assert(offsetof(Queue_116e0d0, count330) == 0x330, "layout");
static_assert(offsetof(Queue_116e0d0, head338) == 0x338, "layout");

struct Self_116e0d0
{
    std::uint8_t unk00[0x08];
    Queue_116e0d0 queue08;
};

static_assert(offsetof(Self_116e0d0, queue08) == 0x08, "layout");

int HasValue_116e0d0(const Str_116e0d0* a_str);

bool Function116e0d0(Self_116e0d0* a_self, const Str_116e0d0* a_key, std::uint32_t a_val);
