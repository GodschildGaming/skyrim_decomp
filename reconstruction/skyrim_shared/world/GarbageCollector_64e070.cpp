// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files; community headers; sibling game-code names and body through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64e070 GarbageCollector_64e070::AddAnimations
// CI hash: 0x64e070 ?AddAnimations@GarbageCollector_64e070@@QEAAXAEBUGraphManagerPointer_64e070@@@Z
// 0x64e550 GarbageCollector_64e070::AddNavMesh
// CI hash: 0x64e550 ?AddNavMesh@GarbageCollector_64e070@@QEAAXAEBUNavMeshPointer_64e070@@@Z
// 0x64e660 GarbageCollector_64e070::AddQueuedFile
// CI hash: 0x64e660 ?AddQueuedFile@GarbageCollector_64e070@@QEAAXAEBU?$FilePointer_64e070@UQueuedFile_64e070@@@@@Z
// 0x64e780 GarbageCollector_64e070::AddCloneReserver
// CI hash: 0x64e780 ?AddCloneReserver@GarbageCollector_64e070@@QEAAXAEBU?$FilePointer_64e070@UBSCloneReserver_64e070@@@@@Z
// Adapted bodies: none.
#include "GarbageCollector_64e070.h"

// Keeps an animation graph manager until the collector runs.
void GarbageCollector_64e070::AddAnimations(const GraphManagerPointer_64e070& a_animations)
{
    AutoMemContext context(0x59);
    garbageCollection->lock.Lock();
    if (g_canRunGC_tls_0x678) {
        garbageCollection->animations.Add<const GraphManagerPointer_64e070&>(a_animations);
    }
    garbageCollection->lock.Unlock();
}

// Keeps a navmesh until the collector runs.
void GarbageCollector_64e070::AddNavMesh(const NavMeshPointer_64e070& a_navMesh)
{
    AutoMemContext context(0x59);
    garbageCollection->lock.Lock();
    if (g_canRunGC_tls_0x678) {
        garbageCollection->navMeshes.Add<NavMesh_64e070*>(a_navMesh.ptr);
    }
    garbageCollection->lock.Unlock();
}

// Keeps a queued file until the collector runs.
void GarbageCollector_64e070::AddQueuedFile(const FilePointer_64e070<QueuedFile_64e070>& a_file)
{
    AutoMemContext context(0x59);
    garbageCollection->lock.Lock();
    if (g_canRunGC_tls_0x678) {
        garbageCollection->queuedFiles.Add<const FilePointer_64e070<QueuedFile_64e070>&>(a_file);
    }
    garbageCollection->lock.Unlock();
}

// Keeps a clone reserver until the collector runs.
void GarbageCollector_64e070::AddCloneReserver(const FilePointer_64e070<BSCloneReserver_64e070>& a_reserver)
{
    AutoMemContext context(0x59);
    garbageCollection->lock.Lock();
    if (g_canRunGC_tls_0x678) {
        garbageCollection->cloneReservers.Add<const FilePointer_64e070<BSCloneReserver_64e070>&>(a_reserver);
    }
    garbageCollection->lock.Unlock();
}
