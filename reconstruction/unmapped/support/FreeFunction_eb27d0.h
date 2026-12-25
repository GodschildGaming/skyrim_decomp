// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_eb27d0, Pool_eb27d0, g_poolState369ac98, g_pool369a810, GetTable_eb2af0, InitPool_cde810, Alloc_cde250, CopyStr_10c240, Functioneb27d0, next00, flags08, unk0C, len10, unk14, text18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_eb27d0
{
    Entry_eb27d0* next00;
    std::uint32_t flags08;
    std::uint32_t unk0C;
    std::uint32_t len10;
    std::uint32_t unk14;
    char          text18[1];
};
static_assert(offsetof(Entry_eb27d0, flags08) == 0x8, "Entry_eb27d0::flags08");
static_assert(offsetof(Entry_eb27d0, len10) == 0x10, "Entry_eb27d0::len10");
static_assert(offsetof(Entry_eb27d0, text18) == 0x18, "Entry_eb27d0::text18");

struct Pool_eb27d0;

extern std::uint32_t g_poolState369ac98;
extern Pool_eb27d0   g_pool369a810;

Entry_eb27d0** GetTable_eb2af0();                                                                          // callee: 0xeb2af0
void           InitPool_cde810(Pool_eb27d0* a_pool, std::uint32_t* a_state);                               // callee: 0xcde810
void*          Alloc_cde250(Pool_eb27d0* a_pool, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee: 0xcde250
void           CopyStr_10c240(char* a_dst, std::size_t a_dstSize, const char* a_src, std::size_t a_count); // callee: 0x10c240

void Functioneb27d0(Entry_eb27d0** a_outEntry, const char* a_src, std::uint32_t a_bucket, std::uint32_t a_len, std::uint32_t a_allocLen, bool a_wide);  // compared: 0xeb27d0
