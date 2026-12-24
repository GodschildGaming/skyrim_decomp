// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESFile_1cd2a0, Function1cd2a0, unk000, unk2D8, GroupList_1cd2a0, GroupList_1cd2a0::item, GroupList_1cd2a0::next: GUESS(low) STANDIN; the neighbouring functions belong to TESFile and read a record header through the first pointer
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a singly linked list of the group headers that are open for writing.
struct GroupList_1cd2a0
{
    void* item;              // 00
    GroupList_1cd2a0* next;  // 08
};

// A partial view: the merged TESFile headers keep this range as padding.
class TESFile_1cd2a0
{
public:
    GroupList_1cd2a0& Function1cd2a0();

    std::uint8_t unk000[0x2D8];  // 000
    GroupList_1cd2a0 unk2D8;     // 2D8
};
static_assert(offsetof(TESFile_1cd2a0, unk2D8) == 0x2D8, "TESFile_1cd2a0::unk2D8 offset");
