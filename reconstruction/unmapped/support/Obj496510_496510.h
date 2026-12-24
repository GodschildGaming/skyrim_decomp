// Source exposure: mixed (community headers; repo unit BSPointerHandleManagerInterface; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle table types come from the repo header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj496510, Obj496510::Function496510, Obj496510::unk00, Obj496510::unk18, Obj496510::unk1C, Obj496510::unk20, IsLiveHandle, kHandleIndexMask, kHandleAgeMask, kHandleInUseBit, kRefObjectIndexShift: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"

// Low bits of a handle: its slot in the handle table.
constexpr std::uint32_t kHandleIndexMask = 0x000fffff;
// Middle bits of a handle: the age of that slot.
constexpr std::uint32_t kHandleAgeMask = 0x03f00000;
// Set in a slot's flags while the slot is used.
constexpr std::uint32_t kHandleInUseBit = 0x04000000;
// A referenced object keeps its own slot number above this many bits of its count word.
constexpr std::uint32_t kRefObjectIndexShift = 11;

// Says whether a handle still refers to the object in its slot.
inline bool IsLiveHandle(std::uint32_t handle)
{
    const std::uint32_t index = handle & kHandleIndexMask;
    const HandleEntry& entry = g_handleTable[index];
    if ((entry.flags & kHandleInUseBit) == 0 || ((entry.flags ^ handle) & kHandleAgeMask) != 0) {
        return false;
    }
    return (entry.ptr->refCount >> kRefObjectIndexShift) == index;
}

// An object of unknown class that remembers one reference handle.
class Obj496510
{
public:
    void Function496510(const std::uint32_t& handle);

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    bool          unk20;        // 20
};
