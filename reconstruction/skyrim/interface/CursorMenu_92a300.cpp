// Source exposure: mixed (community declarations; sibling source f3_decomp, through an included header; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the constructor follows the merged unit unmapped/support/CursorMenu_929f80, the creator follows unmapped/support/SleepWaitMenu_9757b0, the menu stand-ins follow skyrim/interface/MessageBoxMenu_9624b0; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: CursorMenu::CursorMenu from reconstruction/unmapped/support/CursorMenu_929f80.cpp (CC0-1.0); CursorMenu::CreateMenu from reconstruction/unmapped/support/SleepWaitMenu_9757b0.cpp (CC0-1.0)
// 0x92a300 CursorMenu::CreateMenu
#include "CursorMenu_92a300.h"

// Makes the cursor menu while the thread's allocations are counted for the menus.
IMenu* CursorMenu::CreateMenu()
{
    constexpr std::uint32_t kMenuMemoryContext = 0x46;
    AutoMemContext context(kMenuMemoryContext);
    return new CursorMenu;
}
