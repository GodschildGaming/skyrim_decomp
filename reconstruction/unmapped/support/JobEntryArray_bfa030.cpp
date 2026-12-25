// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: JobEntryArray_bfa030::Release.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbfa030 JobEntryArray_bfa030::Release
// CI hash: 0xbfa030 ?Release@JobEntryArray_bfa030@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418f0000_2_o2.cpp:10
// Adapted bodies: JobEntryArray_bfa030::Release.
#include "JobEntryArray_bfa030.h"

// An empty array holds no memory.
void JobEntryArray_bfa030::Release()
{
    const std::int32_t held = count;
    if (held != 0) {
        void* const memory = entries;
        const ThreadMemory_bfa030* const thread = static_cast<ThreadMemory_bfa030*>(TlsGetValue(g_threadSlot325a844));
        thread->blocks->FreeBlock(memory, held * kEntryBytes);
    }
}
