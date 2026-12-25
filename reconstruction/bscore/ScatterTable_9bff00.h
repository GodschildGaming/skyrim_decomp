// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_9bff00, OnUnload, Entry_9bff00, key, value, next, size, free, good, unk00, unk10, heap, entries, entry, left, a_key, a_value: GUESS(low); a hash table of the game's kind
// ScrapHeap_9bff00, Deallocate, a_memory, Key_9bff00: GUESS(low)
// Value_9bff00, Value_bd82b0, Value_14a82c0, Value_bd8150, Value_14e33d0, unk08, unk18, unk20, unk28, unk30, unk38: GUESS(low); classes and members with unknown purposes
#pragma once

#include <cstddef>
#include <cstdint>

// The heap the entries come from. No data members: partial view of ScrapHeap_9bff00.
class ScrapHeap_9bff00
{
public:
    void Deallocate(void* a_memory);  // callee at 0xCDFC60
};

// The key of the tables.
struct Key_9bff00
{
    ~Key_9bff00();  // callee at 0xEB1100

    std::uint64_t unk00;  // 00
};

// A value of 0x18 bytes.
struct Value_9bff00
{
    ~Value_9bff00();  // callee at 0x1497120

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A value of 0x18 bytes.
struct Value_bd82b0
{
    ~Value_bd82b0();  // callee at 0xEB1100

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A value of 0x10 bytes.
struct Value_14a82c0
{
    ~Value_14a82c0();  // callee at 0xEB1100

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A value of 0x40 bytes.
struct Value_bd8150
{
    ~Value_bd8150();  // callee at 0xBD91D0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// A value of 0x40 bytes.
struct Value_14e33d0
{
    ~Value_14e33d0();  // callee at 0x383DD0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// A hash table whose entries come from a heap of its own; an entry is in use while it has a next entry.
template <class Value>
class ScatterTable_9bff00
{
public:
    struct Entry_9bff00
    {
        Key_9bff00 key;
        Value      value;
        Entry_9bff00* next;
    };

    ~ScatterTable_9bff00();

    // Told about each entry before it is destroyed.
    // noexcept: the destructor calls it, and the target's exception data has no terminate state there.
    static void OnUnload(Key_9bff00* a_key, Value* a_value) noexcept;

    std::uint32_t     unk00;    // 00
    std::uint32_t     size;     // 04
    std::uint32_t     free;     // 08
    std::uint32_t     good;     // 0C
    std::uint64_t     unk10;    // 10
    ScrapHeap_9bff00* heap;     // 18
    Entry_9bff00*     entries;  // 20
};
