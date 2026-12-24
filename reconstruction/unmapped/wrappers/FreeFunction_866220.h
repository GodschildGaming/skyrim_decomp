// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Info866220, World866220, Holder866220, GetWorld866220, GetInfo866220, g_holder866220, g_value866220, Function866220, unk00, value, world, kScale866220: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Info866220
{
    std::uint8_t unk00[8];  // 00
    float value;            // 08
};

struct World866220;

struct Holder866220
{
    // Returns the current world.
    World866220* GetWorld866220() const { return world; }

    World866220* world;  // 00
};

Info866220* GetInfo866220(World866220* a_world);

extern Holder866220* g_holder866220;
extern float g_value866220;
void Function866220();
