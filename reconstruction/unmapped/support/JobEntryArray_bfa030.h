// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// JobEntryArray_bfa030::Release, JobEntryArray_bfa030, BlockMemory_bfa030, ThreadMemory_bfa030: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kEntryBytes, Unk00, Unk01, FreeBlock, unk00, entries, count, blocks, a_memory, a_bytes, g_threadSlot325a844, TlsGetValue: GUESS(low); an array whose memory goes back to the calling thread
#pragma once

#include <cstdint>


// No data members: partial view of BlockMemory_bfa030.
class BlockMemory_bfa030
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void FreeBlock(void* a_memory, std::int32_t a_bytes);  // 02
};

// Partial view of ThreadMemory_bfa030: the block memory of a thread.
struct ThreadMemory_bfa030
{
    std::uint64_t       unk00[11];  // 00
    BlockMemory_bfa030* blocks;     // 58
};

extern std::uint32_t g_threadSlot325a844;  // address 0x325a844

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

// An array of job entries; the fields of an entry are not known.
struct JobEntryArray_bfa030
{
    static constexpr std::int32_t kEntryBytes = 0x100;

    void Release();

    void*        entries;  // 00
    std::int32_t count;    // 08
};
