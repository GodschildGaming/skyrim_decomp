// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Child12fd460, Owner12fd460, g_depth12fd460, g_chan12fd460, g_fmt12fd460, CheckA128c360, CheckB128c380, GetLevel128c340, LogA12f8130, CheckC128c1a0, LogB12f81b0, Function12fd460, Run12fd140, unk00, child1A70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child12fd460
{
    void Run12fd140();  // callee: 0x12fd140
};

struct Owner12fd460
{
    std::uint8_t  unk00[0x1A70];
    Child12fd460* child1A70;
};
static_assert(offsetof(Owner12fd460, child1A70) == 0x1A70, "Owner12fd460::child1A70");

extern std::int32_t g_depth12fd460;
extern std::int32_t g_chan12fd460;
extern const char   g_fmt12fd460[];

bool         CheckA128c360(std::int32_t a_chan, std::int32_t a_level);                  // callee: 0x128c360
bool         CheckB128c380();                                                           // callee: 0x128c380
std::int32_t GetLevel128c340(std::int32_t a_chan);                                      // callee: 0x128c340
void         LogA12f8130(std::int32_t a_level, const char* a_fmt, std::int32_t a_val);  // callee: 0x12f8130
bool         CheckC128c1a0(std::int32_t a_level, std::int32_t a_chan);                  // callee: 0x128c1a0
void         LogB12f81b0(std::int32_t a_level, const char* a_fmt, std::int32_t a_val);  // callee: 0x12f81b0

void Function12fd460(Owner12fd460* a_self);  // compared: 0x12fd460
