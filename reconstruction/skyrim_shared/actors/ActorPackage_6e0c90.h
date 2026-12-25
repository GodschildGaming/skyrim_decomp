// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:106
// ActorPackage, pPackage, pData, ucActorPackageFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// packageLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackageData, CreateData, SetData, g_packageTypeNames20b2a50, g_text191e3b0, kLoaded, FinishLoadGame, GetType: GUESS(low) STANDIN
// Unk00, unk18: GUESS(low) STANDIN
// TESDataHandler: declared in skyrim/controls/TESDataHandler_1ba750.h
#pragma once

#include "skyrim/controls/TESDataHandler_1ba750.h"
#include "skyrim_shared/actors/Actor_694720.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

extern const char* g_packageTypeNames20b2a50[];     // data at 0x20b2a50
extern const char g_text191e3b0[];                  // data at 0x191e3b0, the package changed its type

// Data an actor keeps for the package it runs; each package type has its own class.
class ActorPackageData
{
public:
    virtual void Unk00();
    virtual std::int32_t GetType();  // 01

    static ActorPackageData* CreateData(TESPackage* a_package);  // callee at 0x6e1000
};

class ActorPackage
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buffer);

private:
    static constexpr std::uint8_t kLoaded = 1;

    void SetData(ActorPackageData* a_data);  // callee at 0x6e0f50

    std::uint64_t     packageLock;          // 00
    TESPackage*       pPackage;             // 08
    ActorPackageData* pData;                // 10
    std::uint8_t      unk18[0x12];          // 18
    std::uint8_t      ucActorPackageFlags;  // 2A
};
