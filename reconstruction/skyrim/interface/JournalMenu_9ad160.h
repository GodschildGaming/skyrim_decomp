// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through JournalMenu_9ac480.h).
// Code origin: original reconstruction from the pinned image listing; the menu itself is declared in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu, BSSystemEvent: EXE_RTTI
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_saveLoadManager3223e60, g_unk20bc9c8, BGSSaveLoadManager::Function625850, a_request: GUESS(low)
// BSSystemEvent::unk00, BSSystemEvent::eventType: GUESS(low)
// kRefreshMenu, kRequestSaveLoad, kSaveLoadRequest: GUESS(low); named after what the handler does with them
#pragma once

#include <cstddef>
#include <cstdint>

#include "JournalMenu_9ac480.h"

class JournalMenu;

// One event of the game's platform layer.
class BSSystemEvent
{
public:
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t eventType;   // 10
};
static_assert(offsetof(BSSystemEvent, eventType) == 0x10, "BSSystemEvent::eventType offset");

// The two event types the journal reacts to.
constexpr std::uint32_t kRefreshMenu = 2;
constexpr std::uint32_t kRequestSaveLoad = 3;

// What the journal asks the save manager for. The meaning of the bits is unknown.
constexpr std::uint32_t kSaveLoadRequest = 0xF0000040;

// Lists, writes and reads the saved games.
class BGSSaveLoadManager
{
public:
    void Function625850(std::uint32_t a_request);  // callee at 0x625850, declared only
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;

// guess: whether the save manager may be asked for anything yet.
extern bool g_unk20bc9c8;
