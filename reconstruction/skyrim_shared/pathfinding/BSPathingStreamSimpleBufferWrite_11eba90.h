// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the accepted neighbour BSPathingStreamSimpleBufferWrite_11eb910; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_9_o2.cpp:1033
// BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite: EXE_RTTI STANDIN; partial views up to the last slot used here
// HasRoom, cursor, Slot01, start, capacity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Writes single values; each operation says whether the value fitted.
class BSPathingStreamWrite
{
public:
    virtual ~BSPathingStreamWrite();     // 00
    virtual bool Slot01(float a_value);  // 01
};

// Writes into a buffer of fixed size.
class BSPathingStreamSimpleBufferWrite : public BSPathingStreamWrite
{
public:
    bool Slot01(float a_value) override;  // 01

private:
    // Says whether this many more bytes fit behind the cursor.
    bool HasRoom(std::uint32_t a_bytes) const { return cursor <= start + capacity - a_bytes; }

    std::uint8_t* start;     // 08
    std::uint8_t* cursor;    // 10
    std::uint32_t capacity;  // 18
};
static_assert(sizeof(BSPathingStreamSimpleBufferWrite) == 0x20, "BSPathingStreamSimpleBufferWrite size");
