// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing and community declarations; the lock is taken by the helper of the merged unit Owner1169700_1169700.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// menuStack, _size, begin, end, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI::Function116b270, SpinLockScope116b270, lock, a_lock, scope, menu, unk000, _data, _capacity, unk0C, unk14: GUESS(low)
// IMenu, IMenu::RefreshPlatform, GPtr, _ptr: from skyrim/interface/IMenu.h, labelled there
// BSSpinLock, AcquireSpinLock1169700, g_spinLock333b050: from the included headers bscore/BSSpinLock.h and unmapped/support/Owner1169700_1169700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu.h"
#include "unmapped/support/Owner1169700_1169700.h"

// Holds the lock for the length of a scope.
class SpinLockScope116b270
{
public:
    // Takes the lock.
    explicit SpinLockScope116b270(BSSpinLock& a_lock) : lock(a_lock) { AcquireSpinLock1169700(lock); }
    // Gives the lock back, also when a menu throws.
    ~SpinLockScope116b270() { lock.Unlock(); }

private:
    BSSpinLock& lock;  // 00
};

// A partial view of the engine array.
template <class T>
class BSTArray
{
public:
    // Returns the storage as items.
    T* data() const { return static_cast<T*>(_data); }

    // Returns the first item, or null when the array is empty.
    T* begin() const
    {
        if (_size == 0) {
            return nullptr;
        }
        return data();
    }

    // Returns the place after the last item, or null when the array is empty.
    T* end() const
    {
        if (_size == 0) {
            return nullptr;
        }
        return data() + _size;
    }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// The menu manager. A partial view: the bases and the members after the menu stack are left out.
class UI
{
public:
    // Refreshes the platform of every open menu while holding the menu lock.
    void Function116b270();  // compared: 0x116b270

    std::uint8_t          unk000[0x110];  // 000
    BSTArray<GPtr<IMenu>> menuStack;      // 110
};
static_assert(offsetof(UI, menuStack) == 0x110, "UI::menuStack offset");
