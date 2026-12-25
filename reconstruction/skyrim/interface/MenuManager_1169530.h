// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuManager, MenuManager::IsMenuOpen, MenuManager::RegisterMenuCreator: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMenuEntry, menu, create, kOnStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create_t, menuMap, a_menuName, a_creator: GUESS(low); after the members of CommonLibSSE-NG's UI class, which is MenuManager here
// MenuMap, MenuMap::GetAt, MenuMap::SetAt, MenuTable, MenuTable::SetAt, SetFunctor, table, a_key, a_value, a_functor, unk000, unk00: GUESS(low); stand-ins for the engine's hash map
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu.h"

// A registered menu: the open instance, if there is one, and the function that makes it.
struct UIMenuEntry
{
    using Create_t = IMenu*();

    // An entry without an open menu.
    explicit UIMenuEntry(Create_t* a_create) :
        create(a_create)
    {}

    GPtr<IMenu> menu;  // 00
    Create_t* create;  // 08
};
static_assert(sizeof(UIMenuEntry) == 0x10, "UIMenuEntry size");

// The hash table inside the map.
class MenuTable
{
public:
    struct SetFunctor
    {
    };

    bool SetAt(const BSFixedString& a_key, const UIMenuEntry& a_value, const SetFunctor& a_functor);  // external: 0x116bfb0

    std::uint8_t unk00[0x28];  // 00
};

// The menus by name.
class MenuMap
{
public:
    bool GetAt(const BSFixedString& a_key, UIMenuEntry& a_value) const;  // external: 0x116cda0

    // Adds the entry, or replaces the one with that name.
    bool SetAt(const BSFixedString& a_key, const UIMenuEntry& a_value)
    {
        return table.SetAt(a_key, a_value, MenuTable::SetFunctor());
    }

    std::uint64_t unk00;  // 00
    MenuTable table;      // 08
};
static_assert(sizeof(MenuMap) == 0x30, "MenuMap size");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;                               // compared: 0x1169530
    void RegisterMenuCreator(const char* a_menuName, UIMenuEntry::Create_t* a_creator);  // compared: 0x116b200

    std::uint8_t unk000[0x128];  // 000
    MenuMap menuMap;             // 128
};
static_assert(offsetof(MenuManager, menuMap) == 0x128, "MenuManager::menuMap offset");

// The IMenu flag of a menu that is on the stack of open menus.
constexpr std::uint32_t kOnStack = 1 << 6;
