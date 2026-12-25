// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PrefixHolder1005390, MemMgr1005390, g_memMgr1005390, g_memMgrState1005390, Function1005390, unk00, prefix10, EnsureInit, Allocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PrefixHolder1005390
{
    std::uint8_t unk00[0x10];
    const char*  prefix10;
};
static_assert(offsetof(PrefixHolder1005390, prefix10) == 0x10, "PrefixHolder1005390::prefix10");

struct MemMgr1005390
{
    void  EnsureInit(std::uint32_t* a_state);                                              // callee: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // callee: 0xcde250
};

extern MemMgr1005390 g_memMgr1005390;
extern std::uint32_t g_memMgrState1005390;

void Function1005390(const PrefixHolder1005390* a_holder, const char* a_suffix);  // compared: 0x1005390
