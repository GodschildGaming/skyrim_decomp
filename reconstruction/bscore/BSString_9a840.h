// Source exposure: mixed (community declarations; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, BSString::~BSString, data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Release, unk0C, g_text322fe90: GUESS(low)
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// The merged views of this class only declare the destructor; the functions here have it inline.
class BSString
{
public:
    ~BSString()
    {
        if (data) {
            Release(data);
            data = nullptr;
        }
    }

    // Hands a text block back to the process allocator.
    // noexcept: the target's exception data has a terminate state covering this call
    static void Release(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

extern BSString g_text322fe90;
