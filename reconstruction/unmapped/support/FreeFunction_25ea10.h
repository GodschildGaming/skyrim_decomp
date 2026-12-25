// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function25ea10, MemoryManager25ea10, Holder25ea10, g_memMgr25ea10, g_memInitState25ea10, InitMemMgr25ea10, FreeMem25ea10, AllocMem25ea10, GetMemMgr25ea10, FreeString25ea10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct MemoryManager25ea10
{
    std::uint8_t unk00;  // 00
};

struct Holder25ea10
{
    std::uint64_t unk00;  // 00
    char* text;           // 08
};

extern MemoryManager25ea10 g_memMgr25ea10;
extern std::int32_t g_memInitState25ea10;

void InitMemMgr25ea10(MemoryManager25ea10* a_mgr, std::int32_t* a_state);
void FreeMem25ea10(MemoryManager25ea10* a_mgr, void* a_ptr, bool a_aligned);
void* AllocMem25ea10(MemoryManager25ea10* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

inline MemoryManager25ea10* GetMemMgr25ea10()
{
    if (g_memInitState25ea10 != 2)
    {
        InitMemMgr25ea10(&g_memMgr25ea10, &g_memInitState25ea10);
    }
    return &g_memMgr25ea10;
}

// noexcept: the target's exception data has a __std_terminate unwind state covering this call
inline void FreeString25ea10(char* a_text) noexcept
{
    FreeMem25ea10(GetMemMgr25ea10(), a_text, false);
}

void Function25ea10(Holder25ea10* a_self, const char* a_source);  // compared: 0x25ea10
