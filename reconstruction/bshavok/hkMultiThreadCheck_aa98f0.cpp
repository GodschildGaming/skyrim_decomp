// Source exposure: mixed (target listing; community declarations; permitted sibling body).
// Code origin: adapted Fallout 4 body; declarations and bindings checked on the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkMultiThreadCheck::markForWriteImpl from the cited CC0 sibling.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_f4.cpp:7
// markForWriteImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0xaa98f0 hkMultiThreadCheck::markForWriteImpl
#include "hkMultiThreadCheck_aa98f0.h"

// Adds a write mark while holding the global thread-check lock.
void hkMultiThreadCheck::markForWriteImpl()
{
    if ((markCount & 0x8000) != 0 || !g_threadCheckSection)
    {
        return;
    }
    CRITICAL_SECTION* section = g_threadCheckSection;
    EnterCriticalSection(section);
    std::uint32_t currentThread = static_cast<std::uint32_t>(ThreadCheck_GetThreadId());
    ++markCount;
    markBitStack = static_cast<std::uint16_t>((markBitStack << 1) | 1);
    if (threadId == 0xFFFFFFF1)
    {
        threadId = currentThread;
    }
    LeaveCriticalSection(section);
}
