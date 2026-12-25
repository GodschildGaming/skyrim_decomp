// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the queue template of 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h), used here with another element type.
// SPDX-License-Identifier: CC0-1.0
// TextureCreator, createTask: EXE_RTTI
// CreateTaskQueue_59ee10: GUESS(low); a short name for the queue class that the image's RTTI spells out
#pragma once

#include "SynchronizedQueue_19e980.h"

namespace TextureCreator
{
    struct createTask;
}

// A queue of the texture creator's createTask objects.
extern template class SynchronizedQueue<TextureCreator::createTask*>;
using CreateTaskQueue_59ee10 = SynchronizedQueue<TextureCreator::createTask*>;
