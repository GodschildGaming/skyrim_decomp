// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Self_46c500, Actor_46c500, ActorRef_46c500, Player_46c500, timer3C, flag6D, processF8, actor00, flagsBE9, g_player_46c500, g_min_46c500, g_max_46c500, CheckPlayer_46c500, RandRange_46c500, TriggerAction_46c500, Function46c500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Self_46c500
{
    std::uint8_t unk00[0x3C];
    float timer3C;
    std::uint8_t unk40[0x2D];
    std::uint8_t flag6D;
};

static_assert(offsetof(Self_46c500, timer3C) == 0x3C, "layout");
static_assert(offsetof(Self_46c500, flag6D) == 0x6D, "layout");

struct Actor_46c500
{
    std::uint8_t unk00[0xF8];
    void* processF8;
};

static_assert(offsetof(Actor_46c500, processF8) == 0xF8, "layout");

struct ActorRef_46c500
{
    Actor_46c500* actor00;
};

struct Player_46c500
{
    std::uint8_t unk00[0xBE9];
    std::uint8_t flagsBE9;
};

static_assert(offsetof(Player_46c500, flagsBE9) == 0xBE9, "layout");

extern Player_46c500* g_player_46c500;
extern float g_min_46c500;
extern float g_max_46c500;

bool CheckPlayer_46c500(Player_46c500* a_player);
float RandRange_46c500(float a_min, float a_max);
void TriggerAction_46c500(
    void* a_process,
    Actor_46c500* a_actor,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    Player_46c500* a_player,
    void* a_arg6,
    bool a_arg7,
    bool a_arg8,
    bool a_arg9,
    bool a_arg10);

void Function46c500(Self_46c500* a_self, ActorRef_46c500* const* a_actorRef);
