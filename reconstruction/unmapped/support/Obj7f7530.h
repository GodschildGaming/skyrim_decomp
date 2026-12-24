// Source exposure: mixed (community class names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, data, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared as in reconstruction/bsmain/Setting_fd1250.h, with the value typed
// SettingT, GameSettingCollection: EXE_RTTI STANDIN
// Obj7f7530, Obj7f7530::GetWobbleOffset, unk00, unk28, a_strength, a_offset: GUESS(low)
// g_wobbleDuration207a8e8, g_wobbleCurve207a8d0, g_wobbleAmplitude207a900, g_wobblePeriod207a918, kTwoPi: GUESS(low); the arrow and wobble meaning follows the names of the four settings in the image
#pragma once

#include <cstddef>
#include <cstdint>

// An engine setting holding a float.
class Setting
{
public:
    virtual ~Setting();

    float       data;  // 08
    const char* name;  // 10
};

class GameSettingCollection;

// A setting that belongs to one collection.
template <class Collection>
class SettingT : public Setting
{
};

// The game settings shaping the wobble of an arrow (their names are not reproduced).
extern SettingT<GameSettingCollection> g_wobbleDuration207a8e8;
extern SettingT<GameSettingCollection> g_wobbleCurve207a8d0;
extern SettingT<GameSettingCollection> g_wobbleAmplitude207a900;
extern SettingT<GameSettingCollection> g_wobblePeriod207a918;

// One full turn in radians.
constexpr float kTwoPi = 6.2831855f;

// A partial view of the class that owns the function.
class Obj7f7530
{
public:
    bool GetWobbleOffset(float a_strength, float& a_offset) const;  // compared: 0x7f7530

    std::uint8_t unk00[0x28];  // 00
    float        unk28;        // 28
};
static_assert(offsetof(Obj7f7530, unk28) == 0x28, "Obj7f7530::unk28 offset");
