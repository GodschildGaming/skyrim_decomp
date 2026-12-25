// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1169530 MenuManager::IsMenuOpen
// CI hash: 0x1169530 ?IsMenuOpen@MenuManager@@QEBA_NAEBVBSFixedString@@@Z
// 0x116b200 MenuManager::RegisterMenuCreator
// CI hash: 0x116b200 ?RegisterMenuCreator@MenuManager@@QEAAXPEBDP6APEAVIMenu@@XZ@Z
// Adapted bodies: none.
#include "MenuManager_1169530.h"

// True if the named menu exists and is on the menu stack.
bool MenuManager::IsMenuOpen(const BSFixedString& a_menuName) const
{
    UIMenuEntry entry(nullptr);
    menuMap.GetAt(a_menuName, entry);
    return entry.menu._ptr ? (entry.menu._ptr->menuFlags & kOnStack) > 0 : false;
}

// Remembers how to make the named menu. No instance exists yet.
void MenuManager::RegisterMenuCreator(const char* a_menuName, UIMenuEntry::Create_t* a_creator)
{
    UIMenuEntry entry(a_creator);
    menuMap.SetAt(BSFixedString(a_menuName), entry);
}
