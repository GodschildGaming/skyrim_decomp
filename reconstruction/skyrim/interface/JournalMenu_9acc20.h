// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the function is shaped like MapMenu::Function99bac0 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu: EXE_RTTI STANDIN; the function is registered as a script callback by the menu's virtual function 0x9ac4d0
// GFxValue, FxResponseArgsBase, FxResponseArgs, FxDelegateArgs, a_callArgs, responseArgs: from Journal_SystemTab_9a74a0.h, labelled there
// Setting, Setting::Data, Setting::~Setting, Setting::data, Setting::name, Setting::Data::b: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// JournalMenu::Function9acc20, g_boolSetting20bb328: GUESS(low)
#pragma once

#include "Journal_SystemTab_9a74a0.h"

// A named game setting; only the kind of value read here is declared.
class Setting
{
public:
    union Data
    {
        bool b;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");

class JournalMenu
{
public:
    static void Function9acc20(const FxDelegateArgs& a_callArgs);  // compared: 0x9acc20
};

extern Setting g_boolSetting20bb328;
