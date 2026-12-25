// Source exposure: mixed (community declarations; sibling-build symbol names; sibling source f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted in part; the lock helper follows BSSpinLock::Lock as the merged unit bscore/BSSpinLockGuard_199fa0 spells it, the rest is written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AcquireSpinLocka21250 from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (BSSpinLock::Lock, MIT), in the form of bscore/BSSpinLockGuard_199fa0.cpp; the Unlock and context bodies come from the included headers.
// 0xa21250 FreeFunction_a21250
#include "FreeFunction_a21250.h"

// Deletes the global object under its lock and the allocation context 0x19.
void FreeFunction_a21250()
{
    AutoMemContext context(kMemoryContext19);
    SpinLockScopea21250 scope(g_lock3259e28);
    delete g_owned3259e30;  // NOTE: original leaves the global pointing at the deleted object
}
