// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: adapted (HeapArray::~HeapArray, GFxFontLib::~GFxFontLib) from the merged reconstruction/unmapped/support/MovementAgentPathFollowerStandard_e2e9f0, and the WStringBuffer layout from FreeFunction_e2e500 there; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxState, GRefCountImplCore: EXE_RTTI; with GPtr and the heap from GFxRenderConfig_e77f20.h, labelled there
// GFxTextClipboard, GFxTextClipboard::~GFxTextClipboard, GFxTextKeyMap, GFxFontCacheManager, GFxFontCacheManager::~GFxFontCacheManager, GFxFontLib, GFxFontLib::~GFxFontLib: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger spells the destructors dtor, dtor_deleting and dtor_impl
// GFxFontCache, GFxFontCache::dtor_deleting: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the callee is declared
// GFxResource: CRASHLOGGER_PDB(59818@2026.10.24); from GFxResource_d07fb0.h, labelled there
// GRefCountNTSImpl, GRefCountNTSImpl::Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callee is declared
// Scaleform::WStringBuffer, Scaleform::WStringBuffer::pText, Scaleform::WStringBuffer::Length: STANDIN SYMBOLS(fo4-pdb)
// Scaleform::WStringBuffer::~WStringBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapArray, HeapArray::~HeapArray, TextKeyEntry, GFxFontLibImpl: STANDIN GUESS(low); the element type of the key array is not known
// reserved, data, size, capacity, element, left, unk00, plainText, styledText, keys, unk18, fontCache, fontMovies, pImpl, block, a_flags: GUESS(low)
#pragma once

#include "GFxRenderConfig_e77f20.h"
#include "GFxResource_d07fb0.h"

#include <cstddef>
#include <cstdint>

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void Release();  // callee at 0xcf3270
};

namespace Scaleform
{
    class WStringBuffer
    {
    public:
        ~WStringBuffer();  // callee at 0xe2e500

        wchar_t*    pText;        // 00
        std::size_t Length;       // 08
        void*       reserved[2];  // 10
    };
    static_assert(sizeof(WStringBuffer) == 0x20, "WStringBuffer size");
}

// A growing array in one block of the global heap.
template <class T>
struct HeapArray
{
    // Destroys the elements from the last to the first and frees the block.
    ~HeapArray()
    {
        std::size_t left = size;
        T*          element = data + left - 1;
        for (; left > 0; --left) {
            element->~T();
            --element;
        }
        g_globalHeap3275ae0->Free(data);
    }

    T*          data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// The clipboard text, plain and formatted.
class GFxTextClipboard : public GFxState
{
public:
    GFxTextClipboard();
    ~GFxTextClipboard() override;

    Scaleform::WStringBuffer plainText;   // 18
    GRefCountNTSImpl*        styledText;  // 38
};
static_assert(offsetof(GFxTextClipboard, plainText) == 0x18, "plainText offset");
static_assert(offsetof(GFxTextClipboard, styledText) == 0x38, "styledText offset");
static_assert(sizeof(GFxTextClipboard) == 0x40, "GFxTextClipboard size");

struct TextKeyEntry
{
    std::uint32_t unk00;  // 00
};

// Which key does what in a text field. The destructor is implicit.
class GFxTextKeyMap : public GFxState
{
public:
    GFxTextKeyMap();

    HeapArray<TextKeyEntry> keys;  // 18
};
static_assert(offsetof(GFxTextKeyMap, keys) == 0x18, "keys offset");
static_assert(sizeof(GFxTextKeyMap) == 0x30, "GFxTextKeyMap size");

class GFxFontCache
{
public:
    // The deleting destructor, called directly here.
    void* dtor_deleting(std::uint32_t a_flags);  // callee at 0xe6e0b0
};

class GFxFontCacheManager : public GFxState
{
public:
    GFxFontCacheManager();
    ~GFxFontCacheManager() override;

    std::uint64_t unk18[8];   // 18
    GFxFontCache* fontCache;  // 58
};
static_assert(offsetof(GFxFontCacheManager, fontCache) == 0x58, "fontCache offset");
static_assert(sizeof(GFxFontCacheManager) == 0x60, "GFxFontCacheManager size");

// The movies whose fonts may be used.
struct GFxFontLibImpl
{
    // Frees through the global heap, as the other objects here do.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    HeapArray<GPtr<GFxResource>> fontMovies;  // 00
};
static_assert(sizeof(GFxFontLibImpl) == 0x18, "GFxFontLibImpl size");

class GFxFontLib : public GFxState
{
public:
    ~GFxFontLib() override;

    GFxFontLibImpl* pImpl;  // 18
};
static_assert(offsetof(GFxFontLib, pImpl) == 0x18, "pImpl offset");
static_assert(sizeof(GFxFontLib) == 0x20, "GFxFontLib size");
