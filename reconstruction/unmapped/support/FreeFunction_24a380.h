// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_24a380, StrWrap_24a380, Row_24a380, Event_24a380, Source_24a380, Holder_24a380, data00, str00, key00, val10, name00, id08, sourceF20, g_enabled_24a380, g_rows_24a380, g_count_24a380, GetHolder_24a380, Dispatch_24a380, Function24a380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_24a380
{
    const void* data00;

    Str_24a380(const Str_24a380& a_other);
    ~Str_24a380();
};

static_assert(sizeof(Str_24a380) == 0x08, "layout");

struct StrWrap_24a380
{
    Str_24a380 str00;
};

static_assert(sizeof(StrWrap_24a380) == 0x08, "layout");

struct Row_24a380
{
    const void* key00;
    std::uint8_t unk08[0x08];
    std::uint32_t val10;
    std::uint8_t unk14[0x0C];
};

static_assert(offsetof(Row_24a380, val10) == 0x10, "layout");
static_assert(sizeof(Row_24a380) == 0x20, "layout");

struct Event_24a380
{
    Str_24a380 name00;
    std::uint32_t id08;

    // Copies the event name and stores the identifier.
    Event_24a380(const Str_24a380& a_name, std::uint32_t a_id)
        : name00(a_name)
        , id08(a_id)
    {}
};

static_assert(offsetof(Event_24a380, id08) == 0x08, "layout");

struct Source_24a380
{
    std::uint8_t unk00[0x08];
};

struct Holder_24a380
{
    std::uint8_t unk00[0xF20];
    Source_24a380 sourceF20;
};

static_assert(offsetof(Holder_24a380, sourceF20) == 0xF20, "layout");

extern bool g_enabled_24a380;
extern Row_24a380* g_rows_24a380;
extern std::uint32_t g_count_24a380;

Holder_24a380* GetHolder_24a380();
void Dispatch_24a380(Source_24a380* a_source, const Event_24a380* a_event);

void Function24a380(const Str_24a380* a_key);
