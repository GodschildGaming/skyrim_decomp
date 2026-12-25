// Source exposure: mixed (compared functions from the pinned image; community headers; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd5c60, Key_bd5c60, text, Array_bd5c60, Value_bd5c60, CopyTo, allocator, data, capacity, unk14, size, first, second: GUESS(low); stand-ins, the original types are not known; the array has the layout of BSScrapArray in the community headers
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: a class that holds one pooled string. The clean-up code of 0xbd5c60 destroys the key through a function that only
// passes on to the string's own destructor, as the generated destructor of such a class does.
struct Key_bd5c60
{
    // Two keys are equal when they share one pooled text.
    bool operator==(const Key_bd5c60& arOther) const
    {
        return text.value == arOther.text.value;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(Key_bd5c60) == 0x8, "Key_bd5c60 size");

// Hashes the handle the key holds, not the text it points to. The key is read as one number, as every key of eight bytes is.
inline void HashKey(std::uint32_t& arCRC, const Key_bd5c60& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// One of the two parts of the stored value. The merged bscore/Ownerbd77e0.cpp has its destructor and shows an array there.
struct Array_bd5c60
{
    Array_bd5c60(const Array_bd5c60& arOther);  // callee at 0xbd7050, declared only
    ~Array_bd5c60();                            // callee at 0xbd77e0, declared only

    // Asks the other array to copy itself here. That function is called with the source as its object, not the destination.
    Array_bd5c60& operator=(const Array_bd5c60& arOther)
    {
        arOther.CopyTo(*this);
        return *this;
    }

    bool CopyTo(Array_bd5c60& arTarget) const;  // callee at 0xbd5160, declared only

    ScrapHeap* allocator;    // 00
    void* data;              // 08; elements of 16 bytes
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size;      // 18
};
static_assert(sizeof(Array_bd5c60) == 0x20, "Array_bd5c60 size");

// The stored value: two arrays.
struct Value_bd5c60
{
    Array_bd5c60 first;   // 00
    Array_bd5c60 second;  // 20
};
static_assert(sizeof(Value_bd5c60) == 0x40, "Value_bd5c60 size");

// The table of 0xbd5c60: from a class with one pooled string to two arrays. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_bd5c60
{
    typedef Key_bd5c60 KeyType;
    typedef Value_bd5c60 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
