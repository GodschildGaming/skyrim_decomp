// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b1b20, StaticString_5b1b20, Manager_5b1b20, LogDest_5b1b20, GetManager_5b1b20, FormatString_5b1b20, EmitMessage_5b1b20, FormatLogDest_5b1b20, g_value_5b1b20, g_fmt1_5b1b20, g_fmt2_5b1b20, g_fmt3_5b1b20, g_emptyStr_5b1b20, g_logDest_5b1b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_5b1b20
{
    std::uint8_t unk00[0x454];
    std::uint8_t field454;
};
static_assert(offsetof(Manager_5b1b20, field454) == 0x454, "Manager_5b1b20::field454 offset");

struct LogDest_5b1b20
{
    std::uint8_t unk00[0x08];
};

extern const char* g_value_5b1b20;
extern const char g_fmt1_5b1b20[];
extern const char g_fmt2_5b1b20[];
extern const char g_fmt3_5b1b20[];
extern const char g_emptyStr_5b1b20[];
extern LogDest_5b1b20 g_logDest_5b1b20;

struct StaticString_5b1b20
{
    std::uint8_t unk00[0x108];
    const char* data;
    std::uint32_t length;

    /// Construct an empty fixed-buffer string wrapper.
    StaticString_5b1b20() : data(nullptr), length(0) {}

    /// Clear the active string pointer on destruction.
    ~StaticString_5b1b20()
    {
        if (data != nullptr) {
            data = nullptr;
        }
    }
};
static_assert(offsetof(StaticString_5b1b20, data) == 0x108, "StaticString_5b1b20::data offset");
static_assert(offsetof(StaticString_5b1b20, length) == 0x110, "StaticString_5b1b20::length offset");

Manager_5b1b20* GetManager_5b1b20();
void FormatString_5b1b20(StaticString_5b1b20* out, const char* fmt, ...);
void EmitMessage_5b1b20(const char* text);
void FormatLogDest_5b1b20(LogDest_5b1b20* dest, const char* fmt, ...);

/// Format and emit two messages using a local static string buffer, then format a third into g_logDest_5b1b20.
void Function5b1b20();
