// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing and community declarations; the lock is taken by the helper of the merged unit Owner1169700_1169700.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116b270 UI::Function116b270
// CI hash: 0x116b270 ?Function116b270@UI@@QEAAXXZ
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), inlined through unmapped/support/Owner1169700_1169700.h; BSSpinLock::Unlock, through bscore/BSSpinLock.h
#include "UI_116b270.h"

// Calls RefreshPlatform on every menu of the stack, from the bottom up, while holding the shared lock. The stack's size is read
// again before each menu.
void UI::Function116b270()
{
    SpinLockScope116b270 scope(g_spinLock333b050);
    for (GPtr<IMenu>* menu = menuStack.begin(); menu != menuStack.end(); ++menu) {
        menu->_ptr->RefreshPlatform();
    }
}
