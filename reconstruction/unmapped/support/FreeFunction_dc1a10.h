// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc1a10, ResultVal_dc1a10, Env_dc1a10, ArgVal_dc1a10, EventBase_dc1a10, Event12_dc1a10, Handler_dc1a10, Movie_dc1a10, FnCall_dc1a10, ResetResult_dc1a10, GetMovie_dc1a10, GetArg_dc1a10, ToNumber_dc1a10, LogWarning_dc1a10, g_warnMsg_dc1a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ResultVal_dc1a10
{
    std::uint8_t type;
};
static_assert(offsetof(ResultVal_dc1a10, type) == 0x00, "ResultVal_dc1a10::type offset");

struct Env_dc1a10
{
    std::uint8_t unk00[0x08];
};

struct ArgVal_dc1a10
{
    std::uint8_t unk00[0x08];
};

struct EventBase_dc1a10
{
    std::uint32_t kind;
};
static_assert(offsetof(EventBase_dc1a10, kind) == 0x00, "EventBase_dc1a10::kind offset");

struct Event12_dc1a10 : EventBase_dc1a10
{
    std::uint32_t x;
    std::uint32_t y;
};
static_assert(offsetof(Event12_dc1a10, x) == 0x04, "Event12_dc1a10::x offset");
static_assert(offsetof(Event12_dc1a10, y) == 0x08, "Event12_dc1a10::y offset");

struct Movie_dc1a10;

struct Handler_dc1a10
{
    virtual void VFunc0();
    virtual void HandleEvent(Movie_dc1a10* movie, const EventBase_dc1a10& event);
};

struct Movie_dc1a10
{
    std::uint8_t unk00[0x150];
    Handler_dc1a10* handler150;
};
static_assert(offsetof(Movie_dc1a10, handler150) == 0x150, "Movie_dc1a10::handler150 offset");

struct FnCall_dc1a10
{
    std::uint8_t unk00[0x08];
    ResultVal_dc1a10* result;
    std::uint8_t unk10[0x20];
    Env_dc1a10* env;
    std::int32_t argCount;
};
static_assert(offsetof(FnCall_dc1a10, result) == 0x08, "FnCall_dc1a10::result offset");
static_assert(offsetof(FnCall_dc1a10, env) == 0x30, "FnCall_dc1a10::env offset");
static_assert(offsetof(FnCall_dc1a10, argCount) == 0x38, "FnCall_dc1a10::argCount offset");

extern const char g_warnMsg_dc1a10[];

void ResetResult_dc1a10(ResultVal_dc1a10* result);
Movie_dc1a10* GetMovie_dc1a10(Env_dc1a10* env);
ArgVal_dc1a10* GetArg_dc1a10(FnCall_dc1a10* call, std::uint32_t index);
double ToNumber_dc1a10(ArgVal_dc1a10* val, Env_dc1a10* env);
void LogWarning_dc1a10(Env_dc1a10* env, const char* msg);

/// Reset call result, read up to two numeric arguments, and dispatch an Event12_dc1a10 or log a warning.
void Functiondc1a10(FnCall_dc1a10* call);
