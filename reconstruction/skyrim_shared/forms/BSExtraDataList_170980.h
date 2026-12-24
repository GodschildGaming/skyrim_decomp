// Source exposure: mixed (binary-analysis of the pinned image listing, community headers through bscore/BSReadWriteLock.h; bscore/AutoMemContext.h names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraDataList_170980, RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); local view of BSExtraDataList
// BSReadWriteLock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSReadWriteLock.h
// ExtraEntry_170980, FlagOwner_170980, g_flagOwner_170980, TestBit_170980, FindEntry, MakeEntry, RemoveEntry, Refresh, unk00, unk08, unk10, flag, unk18, unk20: GUESS(low)
// flags, Function170980, Function172a00, a_value, a_source, a_bit, data, lock, context, guard, entry: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

// Partial view of an extra data entry: the fields the two calls use.
struct ExtraEntry_170980
{
    void Refresh(void* a_source);  // callee at 0x187820

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t  flag;   // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};

// Partial view of the object whose flag word keeps an empty entry alive.
struct FlagOwner_170980
{
    std::uint64_t unk00;        // 000
    std::uint64_t unk08;        // 008
    std::uint64_t unk10[0x66];  // 010
    std::uint32_t flags;        // 340
};

extern FlagOwner_170980* g_flagOwner_170980;

// Reads one bit of a flag word.
inline bool TestBit_170980(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// CrashLogger names these functions after BSExtraDataList, which is 0x18 bytes in its headers. The members used here fit its
// ExtraDataList instead: 0x20 bytes with the lock at 0x18.
// Partial view of BSExtraDataList: the lock and the calls made under it.
class BSExtraDataList_170980
{
public:
    ExtraEntry_170980* FindEntry(int a_type);                              // callee at 0x17e840
    void               RemoveExtraDataByType(int a_type);                  // callee at 0x17f8b0
    void               RemoveEntry(ExtraEntry_170980* a_entry, bool a_flag);  // callee at 0x17fa30
    ExtraEntry_170980* MakeEntry();                                        // callee at 0x15fcb0
    void               Function170980(int a_value);
    void               Function172a00(void* a_source);

    std::uint64_t   data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint64_t   unk10;  // 10
    BSReadWriteLock lock;   // 18
};
