// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the bases and the two-part member follow gamebryo/nimain/BSBoneLODExtraData_fff7e0.h (0xfff7e0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xfff7e0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fff7e0.cpp).
// bhkExtraData: EXE_RTTI
// NiExtraData, SetName, a_name, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; cut down to what the units use
// bhkExtraData::bhkExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// ListPartA10c2330, ListPartB10c2330, List10c2330, first, second, list, text, unk00, unk08, a_text, kExtraDataName_1a91938: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The shared text, cut down to what these units use.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* text;  // 00
};

// The base of the extra data, cut down to what these units use.
class NiExtraData
{
public:
    NiExtraData();  // callee at 0xef9a70
    virtual ~NiExtraData();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetName(const BSFixedString& a_name);  // callee at 0xef9b50

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The storage of the list; built and torn down out of line.
class ListPartA10c2330
{
public:
    ListPartA10c2330();  // callee at 0xce0cb0
    ~ListPartA10c2330();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The count of the list; built and torn down out of line.
class ListPartB10c2330
{
public:
    ListPartB10c2330();  // callee at 0xce0970
    ~ListPartB10c2330();

    std::uint64_t unk00;  // 00
};

struct List10c2330
{
    ListPartA10c2330 first;   // 00
    ListPartB10c2330 second;  // 10
};
static_assert(sizeof(List10c2330) == 0x18, "List10c2330 size");

// The name every object of the class gets.
extern const char kExtraDataName_1a91938[];

// Extra data with a list of Havok wrappers.
class bhkExtraData : public NiExtraData
{
public:
    bhkExtraData();  // compared: 0x10c2330
    ~bhkExtraData() override;

    List10c2330 list;  // 18
};
static_assert(offsetof(bhkExtraData, list) == 0x18, "bhkExtraData::list offset");
static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData size");
