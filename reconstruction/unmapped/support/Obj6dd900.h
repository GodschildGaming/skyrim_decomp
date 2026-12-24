// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the size and destructor are declared
// ExtraDataList::unk00, Obj6dd900, Obj6dd900::~Obj6dd900, Obj6dd900::Clear, Obj6dd900::entries, Obj6dd900::unk18, Entry6dd900, Entry6dd900::unk00, Entry6dd900::extraList, Entry6dd900::unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// An item's extra data; only what releasing it needs.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    std::uint8_t unk00[0x20];  // 00
};

// One element of the list; it owns its extra data.
struct Entry6dd900
{
    void* unk00;               // 00
    ExtraDataList* extraList;  // 08
    void* unk10;               // 10
};
static_assert(sizeof(Entry6dd900) == 0x18, "Entry6dd900 size");

class Obj6dd900
{
public:
    ~Obj6dd900();  // compared: 0x6dd900

    // Releases every element's extra data, then empties the list.
    void Clear()
    {
        for (Entry6dd900* entry = entries.size == 0 ? nullptr : static_cast<Entry6dd900*>(entries.data);
             entry != (entries.size == 0 ? nullptr : static_cast<Entry6dd900*>(entries.data) + entries.size);
             ++entry) {
            delete entry->extraList;
        }
        entries.Clear();
    }

    BSTArray<Entry6dd900> entries;  // 00
    std::uint64_t unk18;            // 18
};
static_assert(sizeof(Obj6dd900) == 0x20, "Obj6dd900 size");
