// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the destructor and its stand-ins follow the merged unit skyrim/interface/FavoritesMenu_92e930, which compares the deleting twin at 0x92e930; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, IMenu, MenuEventHandler: STANDIN EXE_RTTI; class names as the image's type descriptors give them; only what the destructor touches is declared
// MenuControls, MenuControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24); names of the callee
// FavoritesMenu::root, FavoritesMenu::favorites, FavoritesMenu::unk70, FavoritesMenu::Entry, item, entryData, TESForm, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community names, without their leading underscores
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::GetData, BSTArray::Clear, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// FavoritesMenu::Function92d7a0: GUESS(low); named after the address; which class owns it and its signature are guesses
// g_global31dfd78, IMenu::unk08, MenuEventHandler::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class InventoryEntryData;
class MenuEventHandler;
class TESForm;

// The heap block of an engine array. The merged bscore/BSTArray.h has no accessor for the block.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    // The elements, or null when nothing is allocated.
    void* GetData() const { return data; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An array whose elements need no destructor of their own.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Gives the elements back before the parts are destroyed.
    ~BSTArray() { Clear(); }

    // Frees the block, if there is one, and forgets the element count.
    void Clear()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};

class MenuControls
{
public:
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

extern MenuControls* g_global31dfd78;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class MenuEventHandler
{
public:
    // Has nothing of its own to release.
    virtual ~MenuEventHandler() {}

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    struct Entry
    {
        TESForm*            item;       // 00
        InventoryEntryData* entryData;  // 08
    };

    ~FavoritesMenu() override;  // compared: 0x92c820
    void Function92d7a0();      // callee at 0x92d7a0

    GFxValue        root;        // 40
    BSTArray<Entry> favorites;   // 58
    std::uint8_t    unk70[0x8];  // 70
};
static_assert(sizeof(FavoritesMenu::Entry) == 0x10, "Entry size");
static_assert(offsetof(FavoritesMenu, root) == 0x40, "root offset");
static_assert(offsetof(FavoritesMenu, favorites) == 0x58, "favorites offset");
static_assert(sizeof(FavoritesMenu) == 0x78, "FavoritesMenu size");
