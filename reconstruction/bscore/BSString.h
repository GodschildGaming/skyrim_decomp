// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; the layout follows the community declaration and the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: GUESS(low); the short name of the community BSStringT for ordinary text
// BSString::_data, BSString::_size, BSString::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::BSString, BSString::~BSString, a_block: GUESS(low)
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// The game's array delete: it gives the block back to the process heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A text the engine can change, in its own heap block.
class BSString
{
public:
    BSString() :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {}

    ~BSString()
    {
        if (_data) {
            delete[] _data;
            _data = nullptr;
        }
    }

    char* _data;              // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");
