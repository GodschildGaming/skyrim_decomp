// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin gamebryo/nimain/BoneLODList9b0df0_9b0df0.cpp (0x9b0df0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordListbeae10, Entrybeae10, unk00, record: GUESS(low) STANDIN; 0xbeb220 runs it on the member at 0x68 of AnimationFileManagerSingleton
// Allocatorbebc80, ArrayBasebebc80, Recordbebc80, Functionbebc80: from unmapped/support/FreeFunction_bebc80.h, labelled there
#pragma once

#include <cstdint>

#include "../../unmapped/support/FreeFunction_bebc80.h"

// One entry; it lets go of its counted record when it goes away.
struct Entrybeae10
{
    ~Entrybeae10() { Functionbebc80(record); }

    std::uint64_t unk00;   // 00
    Recordbebc80* record;  // 08
};
static_assert(sizeof(Entrybeae10) == 0x10, "Entrybeae10 size");

// A heap array of such entries.
class RecordListbeae10 : public Allocatorbebc80, public ArrayBasebebc80
{
public:
    // Releases every entry and the storage.
    ~RecordListbeae10();  // compared: 0xbeae10
};
static_assert(sizeof(RecordListbeae10) == 0x18, "RecordListbeae10 size");
