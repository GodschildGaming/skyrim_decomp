// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EntryA2a6af0, EntryB2a6af0, Context2a6af0, Data2a6af0, g_qword31a5818, g_qword31a5820, g_qword31a5828, g_dword31a5800, g_dword31a5804, g_dword31a5808, g_dword31a580c, g_arr31a5b20, g_arr31cc630, g_ctx33d40a0, g_data33d40b0, InitEntryA_f60d90, InitEntryB_f61ff0, Call14eeb00, Call14eeaf0, Function2a6af0, unk00: GUESS(low)
#pragma once

#include <cstdint>

struct EntryA2a6af0
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(EntryA2a6af0) == 0x28, "EntryA2a6af0 size");

struct EntryB2a6af0
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(EntryB2a6af0) == 0x28, "EntryB2a6af0 size");

struct Context2a6af0;
struct Data2a6af0;

extern std::uint64_t  g_qword31a5818;
extern std::uint64_t  g_qword31a5820;
extern std::uint64_t  g_qword31a5828;
extern std::uint32_t  g_dword31a5800;
extern std::uint32_t  g_dword31a5804;
extern std::uint32_t  g_dword31a5808;
extern std::uint32_t  g_dword31a580c;
extern EntryA2a6af0   g_arr31a5b20[0xF7A];
extern EntryB2a6af0   g_arr31cc630[0x111];
extern Context2a6af0* g_ctx33d40a0;
extern Data2a6af0     g_data33d40b0;

void InitEntryA_f60d90(EntryA2a6af0* a_entry, std::uint32_t a_p1, std::uint32_t a_p2, std::uint32_t a_p3);  // callee: 0xf60d90
void InitEntryB_f61ff0(EntryB2a6af0* a_entry, std::uint32_t a_p1, std::uint32_t a_p2, std::uint32_t a_p3);  // callee: 0xf61ff0
void Call14eeb00(Context2a6af0* a_ctx, void* a_arg);                                                        // callee: 0x14eeb00
void Call14eeaf0(Context2a6af0* a_ctx, Data2a6af0* a_data);                                                 // callee: 0x14eeaf0

void Function2a6af0();  // compared: 0x2a6af0
