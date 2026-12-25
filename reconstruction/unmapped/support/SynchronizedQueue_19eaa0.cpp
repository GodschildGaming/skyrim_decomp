// Source exposure: mixed (community headers through CellLoaderTask_2a12e0.h; symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the queue template of 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h), used here with another element type.
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19eaa0 SynchronizedQueue<NiPointer<IOTask>>::LockFreeQueueInterface::ScanForDeletedNodes
// CI hash: 0x19eaa0 ?ScanForDeletedNodes@LockFreeQueueInterface@?$SynchronizedQueue@V?$NiPointer@VIOTask@@@@@@QEAAXXZ
// Adapted bodies: none; the body is the one defined in SynchronizedQueue_19e980.h
#include "SynchronizedQueue_19eaa0.h"

static_assert(sizeof(IOTaskQueue_19eaa0) == 0x40, "queue size");
static_assert(sizeof(IOTaskQueue_19eaa0::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(IOTaskQueue_19eaa0::LockFreeQueueInterface) == 0x28, "queue interface size");

// 0x19eaa0
// Scans the removed nodes of the queue of IOTask objects.
template void SynchronizedQueue<NiPointer<IOTask>>::LockFreeQueueInterface::ScanForDeletedNodes();
