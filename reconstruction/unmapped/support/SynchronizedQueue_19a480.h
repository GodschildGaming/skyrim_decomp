// Source exposure: mixed (the pinned image listing and its RTTI; symbol names of the 2013 map; community declarations in the included headers; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: another instantiation of the queue template in SynchronizedQueue_19a310.h, which is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOTask: EXE_RTTI STANDIN
// IOTaskQueue: GUESS(low)
// SynchronizedQueue, SynchronizedQueue_19a310, InterfaceManagerOf, ThreadTable_19a6e0: declared in the included headers
#pragma once

#include "../../bscore/ThreadTable_19a6e0.h"
#include "SynchronizedQueue_19a310.h"
#include "SynchronizedQueue_19e980.h"

class IOTask;

template <>
struct InterfaceManagerOf<NiPointer<IOTask>>
{
    using type = ThreadTable_19a6e0;
};

using IOTaskQueue = SynchronizedQueue_19a310<NiPointer<IOTask>>;
static_assert(sizeof(IOTaskQueue) == 0x40, "SynchronizedQueue size");

// Instantiated in the matching .cpp.
extern template SynchronizedQueue_19a310<NiPointer<IOTask>>::SynchronizedQueue_19a310(std::uint32_t, std::uint32_t);
