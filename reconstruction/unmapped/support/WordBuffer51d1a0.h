// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WordBuffer51d1a0, WordBuffer51d1a0::~WordBuffer51d1a0, WordBuffer51d1a0::ReleaseBlock, WordBuffer51d1a0::block, WordBuffer51d1a0::words, WordBuffer51d1a0::count, WordBuffer51d1a0::unk14, DeleteWordBuffer51d1a0, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// A run of words that owns a heap block only when it holds more than one word.
class WordBuffer51d1a0
{
public:
    ~WordBuffer51d1a0()
    {
        if (count > 1) {
            ReleaseBlock();
            words = nullptr;
        }
    }

    // noexcept: the exception data of 0x51d1a0 has one state, whose action is terminate, over these calls.
    void ReleaseBlock() noexcept
    {
        void* memory = block;
        MemoryManager::Instance().Deallocate(memory, false);
    }

    void*          block;  // 00
    std::uint32_t* words;  // 08
    std::uint32_t  count;  // 10
    std::uint32_t  unk14;  // 14
};
static_assert(sizeof(WordBuffer51d1a0) == 0x18, "the size the deleting destructor frees");

void DeleteWordBuffer51d1a0(WordBuffer51d1a0* a_buffer);  // emission helper, not compared
