// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the inlined lock bodies are the adapted ones of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x294130 Obj294130::GetUnk28
// CI hash: 0x294130 ?GetUnk28@Obj294130@@QEAAIXZ
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (bscore/ZeroOverheadHeap.h, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
#include "Obj294130.h"

// Returns unk28, read while holding the lock.
std::uint32_t Obj294130::GetUnk28()
{
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    return unk28;
}
