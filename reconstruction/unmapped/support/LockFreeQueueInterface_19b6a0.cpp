// Source exposure: mixed (community headers through AttachDistant3DTask.h; symbol names of the 2013 map; image RTTI; the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing over the queue template of SynchronizedQueue_19e980.h (the merged unit for 0x19e980).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextureCreator::createTask: EXE_RTTI
// 0x19b6a0 LockFreeQueueInterface_19b6a0<NiPointer<AttachDistant3DTask>>::~LockFreeQueueInterface_19b6a0
// CI hash: 0x19b6a0 ??1?$LockFreeQueueInterface_19b6a0@V?$NiPointer@VAttachDistant3DTask@@@@@@QEAA@XZ
// 0x19b7f0 LockFreeQueueInterface_19b6a0<NiPointer<IOTask>>::~LockFreeQueueInterface_19b6a0
// CI hash: 0x19b7f0 ??1?$LockFreeQueueInterface_19b6a0@V?$NiPointer@VIOTask@@@@@@QEAA@XZ
// 0x59dd40 LockFreeQueueInterface_19b6a0<TextureCreator::createTask*>::~LockFreeQueueInterface_19b6a0
// CI hash: 0x59dd40 ??1?$LockFreeQueueInterface_19b6a0@PEAUcreateTask@TextureCreator@@@@QEAA@XZ
// Adapted bodies: none; the scan is SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes (unmapped/support/SynchronizedQueue_19e980.h), called from its header.
#include "LockFreeQueueInterface_19b6a0.h"

#include "../../bssystem/AttachDistant3DTask.h"

// The merged StdCallableCopyMove1.h, which also names createTask, brings in unrelated std::function code.
namespace TextureCreator
{
    struct createTask;
}

static_assert(sizeof(LockFreeQueueInterface_19b6a0<NiPointer<AttachDistant3DTask>>) == 0x28, "queue interface size");
static_assert(sizeof(LockFreeQueueInterface_19b6a0<NiPointer<IOTask>>) == 0x28, "queue interface size");
static_assert(sizeof(LockFreeQueueInterface_19b6a0<TextureCreator::createTask*>) == 0x28, "queue interface size");

// The first two functions have the same code. Guess: which queue each serves follows from their order, because the
// image also places the AttachDistant3DTask copy of the queue's destructor (0x19bc60) before the IOTask copy (0x19bd00).

// 0x19b6a0
// Frees every node that one thread removed from the queue of AttachDistant3DTask objects.
template LockFreeQueueInterface_19b6a0<NiPointer<AttachDistant3DTask>>::~LockFreeQueueInterface_19b6a0();

// 0x19b7f0
// Frees every node that one thread removed from the queue of IOTask objects.
template LockFreeQueueInterface_19b6a0<NiPointer<IOTask>>::~LockFreeQueueInterface_19b6a0();

// 0x59dd40
// Frees every node that one thread removed from the texture creator's queue.
template LockFreeQueueInterface_19b6a0<TextureCreator::createTask*>::~LockFreeQueueInterface_19b6a0();
