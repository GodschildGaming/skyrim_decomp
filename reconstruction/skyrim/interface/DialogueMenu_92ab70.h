// Source exposure: mixed (CrashLogger PDB names; community headers; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu_92ab70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged DialogueMenu does not declare this callback
// MenuTopicManager_92ab70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged class in DialogueMenu_92ab30.h does not declare these two functions
// MenuTopicManager_92ab70::SelectResponseAt, MenuTopicManager_92ab70::SetRootTopicInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue_92ab70, FxDelegateArgs_92ab70, handler, movie, args, numArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TopicClickedCallback, type, number, kTypeMask, kTypeNumber, GetManager, a_args, a_index, a_info, a_flag, unk00: GUESS(low)
#pragma once

#include "skyrim/interface/DialogueMenu_92ab30.h"

// A script value; only numbers are read here.
struct GFxValue_92ab70
{
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kTypeNumber = 3;

    bool IsNumber() const { return (type & kTypeMask) == kTypeNumber; }

    std::uint64_t unk00;   // 00
    std::uint32_t type;    // 08
    double        number;  // 10
};
static_assert(sizeof(GFxValue_92ab70) == 0x18, "GFxValue_92ab70 size");

// What a menu callback gets from the movie.
struct FxDelegateArgs_92ab70
{
    GFxValue_92ab70        unk00;    // 00
    void*                  handler;  // 18
    void*                  movie;    // 20
    const GFxValue_92ab70* args;     // 28
    std::uint32_t          numArgs;  // 30
};
static_assert(offsetof(FxDelegateArgs_92ab70, numArgs) == 0x30, "FxDelegateArgs_92ab70::numArgs offset");

struct MenuTopicManager_92ab70 : public MenuTopicManager
{
    bool SelectResponseAt(std::int32_t a_index);        // callee at 0x5ee6d0
    void SetRootTopicInfo(void* a_info, bool a_flag);  // callee at 0x5efb90

    static MenuTopicManager_92ab70* GetManager() { return static_cast<MenuTopicManager_92ab70*>(g_menuTopicManager); }
};

class DialogueMenu_92ab70
{
public:
    static void TopicClickedCallback(const FxDelegateArgs_92ab70& a_args);  // compared: 0x92ab70
};
