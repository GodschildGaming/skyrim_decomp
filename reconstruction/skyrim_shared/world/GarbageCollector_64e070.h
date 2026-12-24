// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files; community headers; sibling game-code names and body through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GarbageCollector_64e070, GarbageCollection_64e070, garbageCollection, lock, animations, queuedFiles, cloneReservers, navMeshes: CRASHLOGGER_PDB(59818@2026.10.24); partial views, the member names as in skyrim_shared/world/GarbageCollector.h
// BSAnimationGraphManager_64e070, QueuedFile_64e070, BSCloneReserver_64e070, NavMesh_64e070: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// refCount, unk00, unk20, unk08: GUESS(low)
// GraphManagerPointer_64e070, NavMeshPointer_64e070, FilePointer_64e070, Attach, ptr: GUESS(low)
// AddAnimations, AddNavMesh, AddQueuedFile, AddCloneReserver, a_animations, a_navMesh, a_file, a_reserver: GUESS(low)
// CollectionLock_64e070: GUESS(low)
// CollectionLock_64e070::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSSpinLock::Lock
// g_canRunGC_tls_0x678: GUESS(low); named as in skyrim_shared/world/GarbageCollector.h
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_3aa130.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of BSAnimationGraphManager_64e070: the shared count.
struct BSAnimationGraphManager_64e070
{
    std::uint64_t unk00;     // 00
    long          refCount;  // 08
};

// Partial view of QueuedFile_64e070: the shared count.
struct QueuedFile_64e070
{
    std::uint64_t unk00;     // 00
    long          refCount;  // 08
};

// Partial view of BSCloneReserver_64e070: the shared count.
struct BSCloneReserver_64e070
{
    std::uint32_t unk00[3];  // 00
    long          refCount;  // 0C
};

// Partial view of NavMesh_64e070: the shared count.
struct NavMesh_64e070
{
    std::uint64_t unk00[6];  // 00
    long          refCount;  // 30
};

// A counted pointer to an animation graph manager.
struct GraphManagerPointer_64e070
{
    GraphManagerPointer_64e070(const GraphManagerPointer_64e070& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    BSAnimationGraphManager_64e070* ptr;  // 00
};

// A counted pointer to a navmesh, built from a plain one.
struct NavMeshPointer_64e070
{
    explicit NavMeshPointer_64e070(NavMesh_64e070* a_navMesh) : ptr(a_navMesh)
    {
        if (ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    NavMesh_64e070* ptr;  // 00
};

// A counted pointer whose copy goes through Attach.
template <class T>
struct FilePointer_64e070
{
    FilePointer_64e070(const FilePointer_64e070& a_other) : ptr(a_other.ptr) { Attach(a_other.ptr); }

    // Takes a reference to the object and points at it.
    void Attach(T* a_object)
    {
        if (a_object) {
            // the count is shared between threads
            _InterlockedIncrement(&a_object->refCount);
        }
        ptr = a_object;
    }

    T* ptr;  // 00
};

// The lock of the collection: a BSSpinLock whose acquire is known not to throw.
class CollectionLock_64e070 : public BSSpinLock
{
public:
    // noexcept: a spin lock acquire only spins and yields, so it cannot throw (declared the same way in the merged SkyrimVM_9d7450)
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1B4D80
};

// Partial view of GarbageCollection_64e070: the lock and the lists these functions add to.
struct GarbageCollection_64e070
{
    CollectionLock_64e070                                                       lock;            // 00
    BSTArray<GraphManagerPointer_64e070, BSTArrayHeapAllocator>                 animations;      // 08
    std::uint64_t                                                               unk20[15];       // 20
    BSTArray<FilePointer_64e070<QueuedFile_64e070>, BSTArrayHeapAllocator>      queuedFiles;     // 98
    BSTArray<FilePointer_64e070<BSCloneReserver_64e070>, BSTArrayHeapAllocator> cloneReservers;  // B0
    BSTArray<NavMeshPointer_64e070, BSTArrayHeapAllocator>                      navMeshes;       // C8
};
static_assert(offsetof(GarbageCollection_64e070, queuedFiles) == 0x98, "queuedFiles offset");
static_assert(offsetof(GarbageCollection_64e070, navMeshes) == 0xC8, "navMeshes offset");

// Whether this thread may hand objects to the collector.
extern __declspec(thread) bool g_canRunGC_tls_0x678;

// Partial view of GarbageCollector_64e070: the lists of objects that wait for their deletion.
class GarbageCollector_64e070
{
public:
    void AddAnimations(const GraphManagerPointer_64e070& a_animations);
    void AddNavMesh(const NavMeshPointer_64e070& a_navMesh);
    void AddQueuedFile(const FilePointer_64e070<QueuedFile_64e070>& a_file);
    void AddCloneReserver(const FilePointer_64e070<BSCloneReserver_64e070>& a_reserver);

    std::uint64_t             unk00;              // 00
    std::uint64_t             unk08;              // 08
    GarbageCollection_64e070* garbageCollection;  // 10
};
