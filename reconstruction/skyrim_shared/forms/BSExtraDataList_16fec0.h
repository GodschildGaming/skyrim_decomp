// Source exposure: mixed (binary-analysis of the pinned image listing, community headers through bscore/BSReadWriteLock.h; bscore/AutoMemContext.h names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraDataList_16fec0, RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); local view of BSExtraDataList
// BSReadWriteLock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSReadWriteLock.h
// ExtraEntry_16fec0, ExtraPayload_16fec0, Apply638130, Apply638300, FindEntry, unk00, unk08, payload, data, unk10, lock: GUESS(low)
// Function16fec0, Function1700f0, a_value, context, guard, entry: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

// The part of an extra data entry behind its header.
struct ExtraPayload_16fec0
{
    void Apply638130(void* a_value);  // callee at 0x638130
    void Apply638300(void* a_value);  // callee at 0x638300
};

// Partial view of an extra data entry: a header of 0x10 bytes and then its payload.
struct ExtraEntry_16fec0
{
    std::uint64_t       unk00;    // 00
    std::uint64_t       unk08;    // 08
    ExtraPayload_16fec0 payload;  // 10
};

// CrashLogger names these functions after BSExtraDataList, which is 0x18 bytes in its headers. The members used here fit its
// ExtraDataList instead: 0x20 bytes with the lock at 0x18.
// Partial view of BSExtraDataList: the lock and the two calls made under it.
class BSExtraDataList_16fec0
{
public:
    ExtraEntry_16fec0* FindEntry(int a_type);              // callee at 0x17e840
    void               RemoveExtraDataByType(int a_type);  // callee at 0x17f8b0
    bool               Function16fec0(void* a_value);
    bool               Function1700f0(void* a_value);

    std::uint64_t   data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint64_t   unk10;  // 10
    BSReadWriteLock lock;   // 18
};
