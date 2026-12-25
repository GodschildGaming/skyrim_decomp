// Source exposure: mixed (the pinned image listing and its RTTI; symbol names of the 2013 map; community declarations in the included headers; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: another instantiation of the queue template in SynchronizedQueue_19a310.h, which is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextureCreator::createTask: EXE_RTTI STANDIN
// CreateTaskQueue: GUESS(low)
// SynchronizedQueue, SynchronizedQueue_19a310, InterfaceManagerOf, ThreadTable_59d9a0: declared in the included headers
#pragma once

#include "../../bscore/ThreadTable_59d9a0.h"
#include "SynchronizedQueue_19a310.h"
#include "SynchronizedQueue_19e980.h"

namespace TextureCreator
{
    struct createTask;
}

template <>
struct InterfaceManagerOf<TextureCreator::createTask*>
{
    using type = ThreadTable_59d9a0;
};

using CreateTaskQueue = SynchronizedQueue_19a310<TextureCreator::createTask*>;
static_assert(sizeof(CreateTaskQueue) == 0x40, "SynchronizedQueue size");

// Instantiated in the matching .cpp.
extern template SynchronizedQueue_19a310<TextureCreator::createTask*>::SynchronizedQueue_19a310(std::uint32_t, std::uint32_t);
