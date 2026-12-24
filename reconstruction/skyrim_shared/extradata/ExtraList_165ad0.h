// Source exposure: mixed (the pinned image listing; community headers through bscore/BSReadWriteLock.h; symbol files and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraList_165ad0, RemoveHandle, FindEntry, RemoveEntry, a_handle, a_entry, a_type, a_flag, data, presence, unk10, lock: GUESS(low); the calls are those of BSExtraDataList_170980
// HandleEntry_165ad0, unk00, unk08, handles, HandleList_165ad0, Remove, IsEmpty, first, next, RefHandle_165ad0, value: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

#include <cstdint>

// The number of a reference; zero stands for none.
struct RefHandle_165ad0
{
    std::uint32_t value;  // 00
};

// A linked list of handles whose first element is part of the list.
class HandleList_165ad0
{
public:
    void Remove(const RefHandle_165ad0& a_handle, void* a_previous, void* a_flag);  // callee at 0x17F180

    // Whether there is no handle in it.
    bool IsEmpty() const { return !next && !first.value; }

    RefHandle_165ad0   first;  // 00
    HandleList_165ad0* next;   // 08
};

// The extra data entry that holds the handles.
struct HandleEntry_165ad0
{
    std::uint64_t     unk00;    // 00
    std::uint64_t     unk08;    // 08
    HandleList_165ad0 handles;  // 10
};

// The extra data of a reference.
class ExtraList_165ad0
{
public:
    HandleEntry_165ad0* FindEntry(std::uint32_t a_type);                          // callee at 0x17E840
    void                RemoveEntry(HandleEntry_165ad0* a_entry, bool a_flag);  // callee at 0x17FA30
    void                RemoveHandle(const RefHandle_165ad0& a_handle);

    void*           data;      // 00
    void*           presence;  // 08
    void*           unk10;     // 10
    BSReadWriteLock lock;      // 18
};
