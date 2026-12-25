// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: stamped as a twin of 0x1280eb0 (unmapped/support/Lambda407b4391_1280eb0, same change); only the lambda differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::shared_ptr::_Setpd: the toolchain's own <memory>
// Lambdadc2c6e28: GUESS(low) STANDIN; a lambda, named after the first 8 characters of its RTTI name hash
// Adapted bodies: both inline bodies, from its twin 0x1280eb0 (unmapped/support/Lambda407b4391_1280eb0.h)
#pragma once

#include <cstddef>
#include <memory>

#include "../../bscore/MemoryManager.h"

// The program takes its ordinary heap objects from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The deleter in the std::_Ref_count_resource table at 0x1ae3fd0: a lambda without captures that returns
// a byte buffer to the game heap.
struct Lambdadc2c6e28
{
    void operator()(unsigned char* a_buffer) const  // 0x12ebd30, not compared here
    {
        MemoryManager::Instance().Deallocate(a_buffer, false);
    }
};
