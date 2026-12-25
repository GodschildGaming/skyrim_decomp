// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LogBuf13d6bf0, g_channel13d6bf0, g_fmt13d6bf0, Format13d6bf0, CheckA13d6bf0, CheckB13d6bf0, GetLevel13d6bf0, EmitA13d6bf0, CheckC13d6bf0, EmitB13d6bf0, Function13d6bf0, unk00, len08, text10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LogBuf13d6bf0
{
    std::uint64_t unk00;
    std::uint64_t len08;
    char          text10[0x1000];
};
static_assert(sizeof(LogBuf13d6bf0) == 0x1010, "LogBuf13d6bf0 size");
static_assert(offsetof(LogBuf13d6bf0, len08) == 0x8, "LogBuf13d6bf0::len08");
static_assert(offsetof(LogBuf13d6bf0, text10) == 0x10, "LogBuf13d6bf0::text10");

extern std::int32_t g_channel13d6bf0;
extern const char   g_fmt13d6bf0[];

void         Format13d6bf0(void* a_self, LogBuf13d6bf0* a_buf);  // callee: 0x13d5910
bool         CheckA13d6bf0(std::int32_t a_channel, std::int32_t a_level);  // callee: 0x128c360
bool         CheckB13d6bf0();  // callee: 0x128c380
std::int32_t GetLevel13d6bf0(std::int32_t a_channel);  // callee: 0x128c340
void         EmitA13d6bf0(std::int32_t a_level, const char* a_fmt, const char* a_text);  // callee: 0x12f8170
bool         CheckC13d6bf0(std::int32_t a_level, std::int32_t a_channel);  // callee: 0x128c1a0
void         EmitB13d6bf0(std::int32_t a_level, const char* a_fmt, const char* a_text);  // callee: 0x12f81e0

void Function13d6bf0(void* a_self);  // compared: 0x13d6bf0
