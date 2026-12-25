// Source exposure: mixed (community headers through CellLoaderTask_2a12e0.h; symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the queue template of 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h), used here with another element type.
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOTaskQueue_19eaa0: GUESS(low); a short name for the queue class that the image's RTTI spells out
#pragma once

#include "../../skyrim_shared/world/CellLoaderTask_2a12e0.h"
#include "SynchronizedQueue_19e980.h"

// A queue of IOTask objects.
extern template class SynchronizedQueue<NiPointer<IOTask>>;
using IOTaskQueue_19eaa0 = SynchronizedQueue<NiPointer<IOTask>>;
