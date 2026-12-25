// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SubObj_854120, Obj_854120, Event_854120, SinkVtbl_854120, Sink_854120, PlayerVtbl_854120, Player_854120, Item_854120, Self_854120, sub20, target00, type08, Send08, vtbl00, Reset6A8, items08, count12, f48, u50, p58, u60, g_sink_854120, g_player_854120, GetObj_854120, ClearItem_854120, FinishA_854120, FinishB_854120, Function854120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj_854120
{
    std::uint8_t unk00[0x08];
};

struct Obj_854120
{
    std::uint8_t unk00[0x20];
    SubObj_854120 sub20;
};

static_assert(offsetof(Obj_854120, sub20) == 0x20, "layout");

struct Event_854120
{
    SubObj_854120* target00;
    std::uint32_t type08;
};

static_assert(offsetof(Event_854120, type08) == 0x08, "layout");

struct Sink_854120;

struct SinkVtbl_854120
{
    std::uint8_t unk00[0x08];
    void (*Send08)(Sink_854120* a_sink, const Event_854120* a_event, void* a_ctx);
};

static_assert(offsetof(SinkVtbl_854120, Send08) == 0x08, "layout");

struct Sink_854120
{
    SinkVtbl_854120* vtbl00;
};

struct Player_854120;

struct PlayerVtbl_854120
{
    std::uint8_t unk00[0x6A8];
    void (*Reset6A8)(Player_854120* a_player, std::uint32_t a_arg);
};

static_assert(offsetof(PlayerVtbl_854120, Reset6A8) == 0x6A8, "layout");

struct Player_854120
{
    PlayerVtbl_854120* vtbl00;
};

struct Item_854120;

struct Self_854120
{
    std::uint8_t unk00[0x08];
    Item_854120** items08;
    std::uint8_t unk10[0x02];
    std::uint16_t count12;
    std::uint8_t unk14[0x34];
    float f48;
    std::uint8_t unk4C[0x04];
    std::uint32_t u50;
    std::uint8_t unk54[0x04];
    void* p58;
    std::uint32_t u60;
};

static_assert(offsetof(Self_854120, items08) == 0x08, "layout");
static_assert(offsetof(Self_854120, count12) == 0x12, "layout");
static_assert(offsetof(Self_854120, f48) == 0x48, "layout");
static_assert(offsetof(Self_854120, u50) == 0x50, "layout");
static_assert(offsetof(Self_854120, p58) == 0x58, "layout");
static_assert(offsetof(Self_854120, u60) == 0x60, "layout");

extern Sink_854120* g_sink_854120;
extern Player_854120* g_player_854120;

Obj_854120* GetObj_854120(std::uint32_t a_id);
void ClearItem_854120(Item_854120* a_item);
void FinishA_854120(Self_854120* a_self);
void FinishB_854120(Self_854120* a_self);

void Function854120(Self_854120* a_self);
