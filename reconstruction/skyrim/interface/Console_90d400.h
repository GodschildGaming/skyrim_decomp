// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: follows the merged FaderMenu::CreateMenu (reconstruction/unmapped/support/FaderMenu_92c590.cpp), with this menu's class; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Console: EXE_RTTI; the table the constructor installs names the class and its base
// showAchievementWarning, ctrlKeyHeld: CRASHLOGGER_PDB(59818@2026.10.24)
// unk30, unk48, unk4C, unk4F: GUESS(low)
// CreateMenu: GUESS(low); the CrashLogger PDB gives this name to the same function of FaderMenu
// IMenu, FaderMemScope, FaderUiHeap, g_faderUiHeap: from unmapped/support/FaderMenu_92c590.h, labelled there
// Adapted bodies: CreateMenu, operator new, from FaderMenu in reconstruction/unmapped/support/FaderMenu_92c590.h and .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../unmapped/support/FaderMenu_92c590.h"

// The merged Console in skyrim/interface/Console_90cf00.h has neither this function nor a heap interface that can hand out a block.
class Console : public IMenu
{
public:
    Console();            // callee at 0x9091d0, declared only
    ~Console() override;  // declared only

    static void* operator new(std::size_t a_size) { return g_faderUiHeap->GetMem(a_size, 0u); }
    static void operator delete(void* a_ptr);  // callee at 0x1216b0, declared only

    static Console* CreateMenu();  // compared: 0x90d400

    BSTArray<void*> unk30;        // 30, the element type is not known
    std::uint32_t unk48;          // 48
    bool unk4C;                   // 4C
    bool showAchievementWarning;  // 4D
    bool ctrlKeyHeld;             // 4E
    std::uint8_t unk4F;           // 4F
};
static_assert(offsetof(Console, unk48) == 0x48, "Console::unk48 offset");
static_assert(sizeof(Console) == 0x50, "Console size");
