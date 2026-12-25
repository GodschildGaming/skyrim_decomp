// Source exposure: mixed (community headers; CrashLogger PDB names through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer_637a10: GUESS(low) STANDIN; a view of BGSLoadGameBuffer
// ~BGSLoadGameBuffer_637a10, GetVersion, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of the BGSLoadGameBuffer members
// ScrapBuffer637a10, ScrapBuffer637a10::Reserve, ScrapBuffer637a10::Release, ScrapBuffer637a10::EnsureCapacity, ScrapBuffer637a10::data, ScrapBuffer637a10::heap, ScrapBuffer637a10::capacity, ScrapBuffer637a10::unk14, Function637a10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScrapHeapAllocator1d04c0.h"

// A block of a thread's scrap heap together with the heap it came from.
class ScrapBuffer637a10
{
public:
    void Reserve(std::uint32_t a_size);  // callee at 0x638080

    // Hands the block back, if there is one.
    void Release()
    {
        if (data) {
            heap->Deallocate(data);
            data = nullptr;
            heap = nullptr;
            capacity = 0;
        }
    }

    // Makes room for a_size bytes; a block that is large enough stays.
    void EnsureCapacity(std::uint32_t a_size)
    {
        if (capacity < a_size) {
            Release();
            Reserve(a_size);
        }
    }

    void*         data;      // 00
    ScrapHeap*    heap;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ScrapBuffer637a10) == 0x18, "ScrapBuffer637a10 size");

// The merged BGSLoadGameBuffer.h keeps the block, its heap and its size as separate words.
class BGSLoadGameBuffer_637a10
{
public:
    virtual ~BGSLoadGameBuffer_637a10();  // 00
    virtual std::uint8_t GetVersion();    // 01

    void Function637a10(std::uint32_t a_size);

    ScrapBuffer637a10 scrap;           // 08
    std::uint32_t     unk20;           // 20
    std::uint32_t     bufferPosition;  // 24
};
static_assert(offsetof(BGSLoadGameBuffer_637a10, unk20) == 0x20, "BGSLoadGameBuffer unk20 offset");
static_assert(sizeof(BGSLoadGameBuffer_637a10) == 0x28, "BGSLoadGameBuffer size");
