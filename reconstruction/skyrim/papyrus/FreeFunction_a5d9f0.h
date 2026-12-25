// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0 and the erase follows skyrim_shared/world/FreeFunction_64fcc0, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_a5d9f0, Entrya5d9f0, key, value, data, capacity, unk0C, size, unk14, EraseUnordered, a_pos, a_count, tail, moveCount, g_lock325a1e0, g_entries325a1e8, a_key, a_sizePtr, a_data, a_dstIdx, a_srcIdx, a_elemSize, erased, index: GUESS(low)
// EntryArraya5d9f0: GUESS(low); the array is declared here because the shared BSTArray, the type FreeFunction_a4f4a0.h gives the same global, keeps its data and count out of reach
// ArrayMove_ce0980: GUESS(low); the name and parameters the merged unit skyrim_shared/world/FreeFunction_64fcc0.h gives the callee at 0xce0980
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

void ArrayMove_ce0980(
    std::uint32_t* a_sizePtr,
    void*          a_data,
    std::uint32_t  a_dstIdx,
    std::uint32_t  a_srcIdx,
    std::uint32_t  a_count,
    std::uint32_t  a_elemSize);  // callee at 0xce0980

struct Entrya5d9f0
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
};
static_assert(sizeof(Entrya5d9f0) == 0x8, "entry size");

struct EntryArraya5d9f0
{
    // Drops entries at a position by moving the last ones into the gap; the order of the rest changes.
    void EraseUnordered(std::uint32_t a_pos, std::uint32_t a_count)
    {
        const std::uint32_t tail = size - a_pos - a_count;
        const std::uint32_t moveCount = (tail < a_count) ? tail : a_count;
        ArrayMove_ce0980(&size, data, a_pos, size - moveCount, moveCount, sizeof(Entrya5d9f0));
        size -= a_count;
    }

    Entrya5d9f0*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(EntryArraya5d9f0, size) == 0x10, "size offset");

extern BSSpinLock       g_lock325a1e0;
extern EntryArraya5d9f0 g_entries325a1e8;

void FreeFunction_a5d9f0(std::uint32_t a_key);  // compared: 0xa5d9f0
