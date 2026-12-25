// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling game-code names through bscore/BSTArray_3aa130.h, which cites fo4-private).
// Code origin: original reconstruction from the pinned image listing; the array growth step is the shared bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, BSPortalGraph::AddRoom, rooms: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom, NiObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RoomArray, kNotFound, unk00, AddUnique, a_rooms, a_room: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class BSMultiBoundRoom : public NiObject
{
};

class BSPortalGraph
{
public:
    using RoomArray = BSTArray<NiPointer<BSMultiBoundRoom>, BSTArrayHeapAllocator>;

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    void AddRoom(BSMultiBoundRoom* a_room);  // compared: 0xfda080

    std::uint8_t unk00[0x40];  // 00
    RoomArray    rooms;        // 40
};
static_assert(offsetof(BSPortalGraph, rooms) == 0x40, "BSPortalGraph::rooms offset");
