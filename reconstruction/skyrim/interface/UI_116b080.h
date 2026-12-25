// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing and community declarations; the lock scope, the array view and the loop follow UI_116b270 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT); the lock is taken by the helper of the merged unit Owner1169700_1169700
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::data, BSTArray::begin, BSTArray::end and BSTArray::operator[], after the same members in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 to 493 (MIT)
// UI, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScaleformManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// menuStack, _data, _capacity, _size, size, begin, end, data, a_pos, BSTArray::operator[], BSScaleformManager::renderer, BSScaleformRenderer, kRendersOffscreenTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformRenderer::Function117bd50, BSScaleformRenderer::Function117bd70: STANDIN GUESS(low); the merged units Obj117bd50 and Obj117bd70 compare these two functions under placeholder owners
// RenderTargetTable3335600, RenderTargetTable3335600::Function1015790, g_renderTargetTable: STANDIN GUESS(low); as in the merged unit bsshader/BSUtilityShader.h
// UI::Function116b080, SpinLockScope116b080, lock, a_lock, scope, menu, unk000, unk00, unk04, unk0C, g_scaleformManager369b060, g_renderTarget333637c: GUESS(low)
// IMenu, IMenu::PreDisplay, menuFlags, GPtr, _ptr, BSSpinLock, AcquireSpinLock1169700, g_spinLock333b050: from skyrim/interface/IMenu.h, bscore/BSSpinLock.h and unmapped/support/Owner1169700_1169700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu.h"
#include "unmapped/support/Owner1169700_1169700.h"

// Holds the lock for the length of a scope.
class SpinLockScope116b080
{
public:
    // Takes the lock.
    explicit SpinLockScope116b080(BSSpinLock& a_lock) : lock(a_lock) { AcquireSpinLock1169700(lock); }
    // Gives the lock back, also when a menu throws.
    ~SpinLockScope116b080() { lock.Unlock(); }

private:
    BSSpinLock& lock;  // 00
};

// The storage half of the engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The length half of the engine array.
class BSTArrayBase
{
public:
    // Returns the number of items.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Returns the storage as items.
    T* data() const { return static_cast<T*>(_data); }

    // Returns the item at a position.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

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
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSScaleformRenderer
{
public:
    void Function117bd50();  // callee at 0x117bd50
    void Function117bd70();  // callee at 0x117bd70
};

class BSScaleformManager
{
public:
    std::uint64_t        unk00[2];  // 00
    BSScaleformRenderer* renderer;  // 10
};
static_assert(offsetof(BSScaleformManager, renderer) == 0x10, "BSScaleformManager::renderer offset");

struct RenderTargetTable3335600
{
    std::int32_t Function1015790();  // callee at 0x1015790
};

// The menu flag of menus that draw into their own targets before the display pass.
constexpr std::uint32_t kRendersOffscreenTargets = 1 << 12;

extern BSScaleformManager*      g_scaleformManager369b060;
extern RenderTargetTable3335600 g_renderTargetTable;
extern std::int32_t             g_renderTarget333637c;

// The menu manager. A partial view: the bases and the members after the menu stack are left out.
class UI
{
public:
    void Function116b080();  // compared: 0x116b080

    std::uint8_t          unk000[0x110];  // 000
    BSTArray<GPtr<IMenu>> menuStack;      // 110
};
static_assert(offsetof(UI, menuStack) == 0x110, "UI::menuStack offset");
