// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Clear, which follows bscore/BSTArray.h, and BSTArray::begin, BSTArray::end and BSTArray::empty, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk118, BGSSaveLoadManager::unk119, BGSSaveLoadManager::unk11C, BGSSaveLoadFileEntry, BSTArray, BSTArray::begin, BSTArray::end, BSTArray::empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::Function623930, a_list, BSTArray::Free, BSTArray::Clear, BSTArray::unk0C, BSTArray::unk14, BGSSaveLoadFileEntry::~BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::operator delete, a_ptr, a_size, unk00, unk000: GUESS(low)
// BSTArray::_data, BSTArray::_capacity, BSTArray::_size: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the size is known here.
class BGSSaveLoadFileEntry
{
public:
    ~BGSSaveLoadFileEntry();  // callee at 0x614570
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x15a743c

    std::uint8_t unk00[0x78];  // 00
};
static_assert(sizeof(BGSSaveLoadFileEntry) == 0x78, "BGSSaveLoadFileEntry size");

// Partial view of an engine array: heap block, then the element count.
template <class T>
class BSTArray
{
public:
    void Free();  // callee at 0xce0ed0

    // First element.
    T* begin() const { return _data; }
    // One past the last element.
    T* end() const { return _data + _size; }
    // True when there are no elements.
    bool empty() const { return _size == 0; }

    // Frees the heap block and forgets the elements.
    void Clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<BGSSaveLoadFileEntry*>) == 0x18, "BSTArray size");

// Partial view.
class BGSSaveLoadManager
{
public:
    void Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list);  // compared: 0x623930

    std::uint8_t  unk000[0x118];  // 000
    std::uint8_t  unk118;         // 118
    std::uint8_t  unk119[0x3];    // 119
    std::uint32_t unk11C;         // 11C
};
static_assert(offsetof(BGSSaveLoadManager, unk118) == 0x118, "unk118 offset");
static_assert(offsetof(BGSSaveLoadManager, unk11C) == 0x11C, "unk11C offset");
