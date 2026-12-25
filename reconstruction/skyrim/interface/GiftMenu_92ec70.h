// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the menu stand-in follows the merged skyrim/interface/GiftMenu_930f20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the array and script value destructors stand in the included headers
// GiftMenu: EXE_RTTI STANDIN; only the members the compared code uses are declared
// GiftMenu::root, GiftMenu::itemList, GiftMenu::itemCard, GiftMenu::unk58, GiftMenu::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header places them at the same offsets
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); names of the callee
// kModeName196f478, a_modeName, GiftMenu::~GiftMenu: GUESS(low)
// IMenu, ItemList, ItemCard, UIBlurManager, g_global3230018, MenuArray9004c0, GFxValue: from skyrim/interface/BarterMenu_9004c0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BarterMenu_9004c0.h"

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

extern const char kModeName196f478[];  // constant text in the image, not copied here

class GiftMenu : public IMenu
{
public:
    ~GiftMenu() override;  // compared: 0x92ec70

    GFxValue        root;         // 30
    ItemList*       itemList;     // 48
    ItemCard*       itemCard;     // 50
    MenuArray9004c0 unk58;        // 58
    std::uint8_t    unk70[0x10];  // 70
};
static_assert(offsetof(GiftMenu, root) == 0x30, "root offset");
static_assert(offsetof(GiftMenu, unk58) == 0x58, "unk58 offset");
static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu size");
