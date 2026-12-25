// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the queue template of 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h), used here with another element type.
// SPDX-License-Identifier: CC0-1.0
// 0x59ee10 SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::ScanForDeletedNodes
// CI hash: 0x59ee10 ?ScanForDeletedNodes@LockFreeQueueInterface@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAAXXZ
// Adapted bodies: none; the body is the one defined in SynchronizedQueue_19e980.h
#include "SynchronizedQueue_59ee10.h"

static_assert(sizeof(CreateTaskQueue_59ee10) == 0x40, "queue size");
static_assert(sizeof(CreateTaskQueue_59ee10::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(CreateTaskQueue_59ee10::LockFreeQueueInterface) == 0x28, "queue interface size");

// 0x59ee10
// Scans the removed nodes of the queue of createTask objects.
template void SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::ScanForDeletedNodes();
