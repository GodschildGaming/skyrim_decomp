// Source exposure: mixed (CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager, Main, Main::PostReloadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::Function990270, UISaveLoadManager::ResetRequest, Function63bf40: GUESS(low); as the merged units of these functions name them
// Function9590f0, Function116ec00, MenuState_9590f0, MenuNames_9590f0, g_menuState3258220, g_saveLoadManager31e0140, g_menuNames21a05c8, g_flag3230521, unk00, unk6D, unkA8, a_menu, a_type, a_value, kMessageValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The one object behind the save and load menus.
class UISaveLoadManager
{
public:
    bool Function990270();  // callee at 0x990270
    void ResetRequest();    // callee at 0x98f410
};

class Main
{
public:
    static void PostReloadInit();  // callee at 0x65c000
};

// The state shared by the menus; only the flag that is set here is declared.
struct MenuState_9590f0
{
    std::uint8_t unk00[0x6D];  // 00
    bool         unk6D;        // 6D
};
static_assert(offsetof(MenuState_9590f0, unk6D) == 0x6D, "MenuState_9590f0::unk6D offset");

// The names of the menus; only the one that is used here is declared.
struct MenuNames_9590f0
{
    std::uint8_t  unk00[0xA8];  // 00
    std::uint64_t unkA8;        // A8
};
static_assert(offsetof(MenuNames_9590f0, unkA8) == 0xA8, "MenuNames_9590f0::unkA8 offset");

extern MenuState_9590f0*  g_menuState3258220;        // data at 0x3258220
extern UISaveLoadManager* g_saveLoadManager31e0140;  // data at 0x31e0140
extern MenuNames_9590f0*  g_menuNames21a05c8;        // data at 0x21a05c8
extern bool               g_flag3230521;             // data at 0x3230521

void Function63bf40();  // callee at 0x63bf40

// Sends a message with a value to the menu of that name.
void Function116ec00(const std::uint64_t* a_menu, std::uint32_t a_type,
    std::uint32_t a_value);  // callee at 0x116ec00

void Function9590f0();
