// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BGSSaveLoadManager::operator new, which follows the solved unit ConcreteFormFactory_BGSDualCastData_129__146a80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk254, InterfaceStrings, InterfaceStrings::streamingInstallMenu, BSFixedString, BSFixedString::_data, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kHide: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk254 is one byte here and a 32-bit word in that header
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, a_pathName, a_ignoreINI, BSWin32SaveDataSystemUtility::PrepareFileSavePath, a_fileName, a_dst, a_tmpSave, BSWin32SaveDataSystemUtility::Unk_03, BSWin32SaveDataSystemUtility::Unk_04, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0A, BSWin32SaveDataSystemUtility::Unk_0B, BSWin32SaveDataSystemUtility::Unk_0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is this class is inferred from the call shapes
// a_pattern, a_first, a_second: GUESS(low); with the result type, as in the solved unit BGSSaveLoadManager_623870.h
// GetSaveDataSystemUtility: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// BSWin32SaveDataSystemUtility::Function159ab20: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// Function116ec00, menu, payload, messageKind: GUESS(low); named as in skyrim/interface/UISaveLoadManager_98f110.h
// g_saveLoadManager3223e60: GUESS(low); named as in the solved unit BGSSaveLoadFileEntry_6149f0.h
// BGSSaveLoadManager::BGSSaveLoadManager, BGSSaveLoadManager::operator new, a_size, BGSSaveLoadManager::Function622290, BGSSaveLoadManager::unk000, BGSSaveLoadManager::unk255, InterfaceStrings::unk000, g_interfaceStrings21a05c8, g_text190ad94: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// Partial view of a pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view of the table of menu names.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x1C8];         // 000
    BSFixedString streamingInstallMenu;  // 1C8
};
static_assert(offsetof(InterfaceStrings, streamingInstallMenu) == 0x1C8, "InterfaceStrings::streamingInstallMenu offset");
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

// guess: queues a message of the given kind for the named menu.
void Function116ec00(const BSFixedString& menu, void* payload, UI_MESSAGE_TYPE messageKind);  // callee at 0x116ec00, declared only

// Partial view: only the virtual functions, up to the last one called.
class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);  // 01
    virtual int  PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual std::int32_t Unk_0C(const char* a_pattern, void* a_first, void* a_second);  // 0C

    bool Function159ab20();  // callee at 0x159ab20, declared only
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only
extern const char g_text190ad94[];  // rva: 0x190ad94

// Partial view.
class BGSSaveLoadManager
{
public:
    BGSSaveLoadManager();  // callee at 0x621be0, declared only

    // The manager is allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static void Function622290();  // compared: 0x622290

    std::uint8_t unk000[0x254];          // 000
    bool         unk254;                 // 254
    std::uint8_t unk255[0x418 - 0x255];  // 255
};
static_assert(offsetof(BGSSaveLoadManager, unk254) == 0x254, "BGSSaveLoadManager::unk254 offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");
extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60
