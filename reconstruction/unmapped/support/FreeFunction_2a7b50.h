// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a7b50, Color4_2a7b50, KeyEntry_2a7b50, KeyTrack_2a7b50, DataHolder_2a7b50, TimerCtrl_2a7b50, gTimeScale_2a7b50, gColorReset_2a7b50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Color4_2a7b50
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(Color4_2a7b50) == 0x10, "Color4_2a7b50 size");

struct KeyEntry_2a7b50
{
    float time00;
    Color4_2a7b50 color04;
};
static_assert(offsetof(KeyEntry_2a7b50, color04) == 0x04, "KeyEntry_2a7b50::color04 offset");
static_assert(sizeof(KeyEntry_2a7b50) == 0x14, "KeyEntry_2a7b50 size");

struct KeyTrack_2a7b50
{
    std::uint8_t unk00[0x10];
    std::int32_t count10;
    std::uint32_t unk14;
    KeyEntry_2a7b50* keys18;
};
static_assert(offsetof(KeyTrack_2a7b50, count10) == 0x10, "KeyTrack_2a7b50::count10 offset");
static_assert(offsetof(KeyTrack_2a7b50, keys18) == 0x18, "KeyTrack_2a7b50::keys18 offset");

struct DataHolder_2a7b50
{
    std::uint8_t unk00[0x28];
    KeyTrack_2a7b50* track28;
};
static_assert(offsetof(DataHolder_2a7b50, track28) == 0x28, "DataHolder_2a7b50::track28 offset");

struct TimerCtrl_2a7b50
{
    std::uint8_t unk00[0x24];
    float duration24;
};
static_assert(offsetof(TimerCtrl_2a7b50, duration24) == 0x24, "TimerCtrl_2a7b50::duration24 offset");

extern float gTimeScale_2a7b50;
extern alignas(16) const Color4_2a7b50 gColorReset_2a7b50;

void Function2a7b50(const TimerCtrl_2a7b50* ctrl, const DataHolder_2a7b50* holder);  // compared: 0x2a7b50
