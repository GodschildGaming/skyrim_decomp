// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj12f9690, g_channel12f9690, g_msg12f9690, g_loc12f9690, CheckFilter12f9690, IsLoggingActive12f9690, GetLogLevel12f9690, EmitLogA12f9690, CheckSink12f9690, EmitLogB12f9690, GetInfo12f9690, Init12f9690, Function12f9690, unk00, ptr08, flag10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12f9690
{
    std::uint8_t unk00[0x8];
    void*        ptr08;
    bool         flag10;
};
static_assert(offsetof(Obj12f9690, ptr08) == 0x8, "Obj12f9690::ptr08");
static_assert(offsetof(Obj12f9690, flag10) == 0x10, "Obj12f9690::flag10");

extern std::uint32_t g_channel12f9690;
extern const char    g_msg12f9690[];
extern const char    g_loc12f9690[];

bool         CheckFilter12f9690(std::uint32_t a_channel, std::int32_t a_level);   // callee: 0x128c360
bool         IsLoggingActive12f9690();                                            // callee: 0x128c380
std::int32_t GetLogLevel12f9690(std::uint32_t a_channel);                         // callee: 0x128c340
void         EmitLogA12f9690(std::int32_t a_level, const char* a_msg, const char* a_loc);  // callee: 0x12586a0
bool         CheckSink12f9690(std::int32_t a_level, std::uint32_t a_channel);     // callee: 0x128c1a0
void         EmitLogB12f9690(std::int32_t a_level, const char* a_msg, const char* a_loc);  // callee: 0x12586e0
void*        GetInfo12f9690(void* a_arg);                                         // callee: 0x128eb90
void         Init12f9690(Obj12f9690* a_self, void* a_arg, void* a_info);          // callee: 0x1259ff0

Obj12f9690* Function12f9690(Obj12f9690* a_self, void* a_arg);  // compared: 0x12f9690
