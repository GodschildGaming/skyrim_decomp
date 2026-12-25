// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through SynchronizedQueue_19e980.h and AutoMemContext.h, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing over the queue template of SynchronizedQueue_19e980.h (the merged unit for 0x19e980), whose scan each destructor repeats.
// SPDX-License-Identifier: CC0-1.0
// LockFreeQueueInterface_19b6a0, LockFreeQueueInterface_19b6a0::~LockFreeQueueInterface_19b6a0: SYMBOLS(tesv-2013-map); LockFreeQueueInterface and its destructor there, the suffix is the address
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); used by the scan, through SynchronizedQueue_19e980.h
#pragma once

#include "SynchronizedQueue_19e980.h"

// One thread's access to a queue, with the destructor that SynchronizedQueue<T>::LockFreeQueueInterface does not declare.
template <class T>
class LockFreeQueueInterface_19b6a0 : public SynchronizedQueue<T>::LockFreeQueueInterface
{
public:
    ~LockFreeQueueInterface_19b6a0();
};

// Scans until every node this thread removed is freed; a node that some thread still announces is scanned again.
template <class T>
LockFreeQueueInterface_19b6a0<T>::~LockFreeQueueInterface_19b6a0()
{
    while (this->deletedCount) {
        this->ScanForDeletedNodes();
    }
}
