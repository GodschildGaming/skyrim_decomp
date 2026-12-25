// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body in the included array header, not used here; the pinned image listing).
// Code origin: RemoveIds adapts BSTArray::Remove of reconstruction/skyrim/ai/ObjectListItem_4511d0.h (no sibling source); the rest is written from the pinned image listing; the array declarations come from reconstruction/skyrim/controls/MessageHandler_fdca20.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7b7180, Obj7b7180::count, Obj7b7180::unk04, Obj7b7180::ids, Obj7b7180::unk40, Obj7b7180::lock, Obj7b7180::HasId, Obj7b7180::RemoveId, RemoveIds, a_ids, a_start, a_count, a_id: GUESS(low)
#pragma once

// This unit uses only Find, Move, pBuffer and iSize of the array. The append in the array header has a sibling source and is not used.

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

// Removes a run of entries and closes the gap.
inline void RemoveIds(BSTArray<std::uint32_t, BSTArrayHeapAllocator>& a_ids, std::uint32_t a_start, std::uint32_t a_count)
{
    if (a_count == a_ids.iSize) {
        if (a_ids.pBuffer != nullptr) {
            a_ids.iSize = 0;
        }
    } else {
        a_ids.Move(a_ids.pBuffer, a_start, a_start + a_count, a_ids.iSize - a_start - a_count, sizeof(std::uint32_t));
        a_ids.iSize -= a_count;
    }
}

// A partial view of an object that keeps a locked list of identifiers.
class Obj7b7180
{
public:
    bool HasId(const std::uint32_t& a_id);    // compared: 0x7b7180
    void RemoveId(const std::uint32_t& a_id); // compared: 0x7b72f0

    std::uint32_t count;                                  // 00
    std::uint8_t unk04[0x24];                             // 04
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> ids;  // 28
    std::uint8_t unk40[0x2C];                             // 40
    BSReadWriteLock lock;                                 // 6C
};
static_assert(offsetof(Obj7b7180, ids) == 0x28, "the list sits at 0x28");
static_assert(offsetof(Obj7b7180, lock) == 0x6C, "the lock sits at 0x6C");
