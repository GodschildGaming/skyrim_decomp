// Source exposure: mixed (the pinned image listing; the included MessageHandler_fdca20.h takes sibling game-code names and body and community headers).
// Code origin: original reconstruction from the pinned image listing; the append step is the template in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IdArray125d5d0, Owner125d530, Owner125de30, Owner1276350, Owner12983c0, Data, begin, end, ids, AddId, RemoveId, a_id, unk000: GUESS(low) STANDIN; the owner classes are not known, and that the values are ids is a guess
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, Add, RemoveAt, iSize, pBuffer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/controls/MessageHandler_fdca20.h"

// An engine array of 32-bit values, used as a set.
class IdArray125d5d0 : public BSTArray<std::uint32_t, BSTArrayHeapAllocator>
{
public:
    // The elements.
    std::uint32_t* Data() { return static_cast<std::uint32_t*>(pBuffer); }

    // The first element; null for an empty array.
    std::uint32_t* begin() { return iSize == 0 ? nullptr : Data(); }

    // The end of the elements; null for an empty array.
    std::uint32_t* end() { return iSize == 0 ? nullptr : Data() + iSize; }
};
static_assert(sizeof(IdArray125d5d0) == 0x18, "IdArray125d5d0 size");

// Partial views of the four owners of such an array.
class Owner125d530
{
public:
    void AddId(std::uint32_t a_id);     // compared: 0x125d530
    void RemoveId(std::uint32_t a_id);  // compared: 0x125d5d0

    std::uint8_t   unk000[0x1C8];  // 000
    IdArray125d5d0 ids;            // 1C8
};
static_assert(offsetof(Owner125d530, ids) == 0x1C8, "Owner125d530::ids offset");

class Owner125de30
{
public:
    void RemoveId(std::uint32_t a_id);  // compared: 0x125de30

    std::uint8_t   unk000[0x210];  // 000
    IdArray125d5d0 ids;            // 210
};
static_assert(offsetof(Owner125de30, ids) == 0x210, "Owner125de30::ids offset");

class Owner1276350
{
public:
    void AddId(std::uint32_t a_id);     // compared: 0x1276350
    void RemoveId(std::uint32_t a_id);  // compared: 0x12763f0

    std::uint8_t   unk000[0x168];  // 000
    IdArray125d5d0 ids;            // 168
};
static_assert(offsetof(Owner1276350, ids) == 0x168, "Owner1276350::ids offset");

class Owner12983c0
{
public:
    void RemoveId(const std::uint32_t& a_id);  // compared: 0x12983c0

    std::uint8_t   unk000[0x80];  // 000
    IdArray125d5d0 ids;           // 080
};
static_assert(offsetof(Owner12983c0, ids) == 0x80, "Owner12983c0::ids offset");
