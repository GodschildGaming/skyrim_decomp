// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SendHUDMessage, SendHUDMessage::PushHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); the two parameters are the ones the merged header skyrim/interface/HUDMenu_936410.h gives it, CommonLibSSE-NG declares only the name
// HUD_MESSAGE_TYPE, HUD_MESSAGE_TYPE::kSetMode, HUD_MESSAGE_TYPE::kCrosshairSneak: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the two values the HUD units use
// HUDData, HUDData::type, HUDData::text, HUDData::show, HUDData::discovery: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); at 0x10, 0x18, 0x40 and 0x44
// HUDData::crosshairRef, HUDData::quest, HUDData::wordOfPower: CRASHLOGGER_PDB(59818@2026.10.24)
// IUIMessageData, IUIMessageData::unk08: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the pooled pointer
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Set, BSString::unk00, a_str, a_len: GUESS(low); the name the merged header skyrim_shared/perks/BGSEntryPointPerkEntry_38e030.h gives the callee at RVA 0x10d710
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate, UIMessageQueue, UIMessageQueue::AddMessage, UIMessageQueue::CreateUIMessageData, a_menuName, a_type, a_data, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::hudData, InterfaceStrings::hudMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10 and 0xA0
// InterfaceStrings::unk00, InterfaceStrings::unk18, HUDData::unk14, HUDData::unk2C, HUDData::unk41, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, a_modeName, a_entering, message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BSString
{
public:
    bool Set(const char* a_str, std::uint32_t a_len);  // external: 0x10d710

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSetMode = 23,
    kCrosshairSneak = 24
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class HUDData : public IUIMessageData
{
public:
    HUD_MESSAGE_TYPE type;          // 10
    std::uint32_t    unk14;         // 14
    BSString         text;          // 18
    std::uint32_t    crosshairRef;  // 28
    std::uint32_t    unk2C;         // 2C
    void*            quest;         // 30
    void*            wordOfPower;   // 38
    bool             show;          // 40
    std::uint8_t     unk41[0x3];    // 41
    std::uint32_t    discovery;     // 44
};
static_assert(offsetof(HUDData, type) == 0x10, "HUDData::type offset");
static_assert(offsetof(HUDData, text) == 0x18, "HUDData::text offset");
static_assert(offsetof(HUDData, show) == 0x40, "HUDData::show offset");
static_assert(offsetof(HUDData, discovery) == 0x44, "HUDData::discovery offset");

enum class UI_MESSAGE_TYPE
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    void            AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // external: 0x1b47f0
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);                                             // external: 0x116e1b0
};

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString hudData;      // 10
    std::uint8_t  unk18[0x88];  // 18
    BSFixedString hudMenu;      // A0
};
static_assert(offsetof(InterfaceStrings, hudData) == 0x10, "InterfaceStrings::hudData offset");
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_modeName, bool a_entering);  // compared: 0x936340
};
