// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations, also through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldOperationQueue, pending, world, islandMerges, pendingBodyOperations: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout has the three arrays at the offsets and with the element sizes the code uses
// hkpWorldOperationQueue::~hkpWorldOperationQueue: GUESS(low); the only caller passes the pointer hkpWorld keeps at 0xE8, which the community header names pendingOperations, and then frees 0x38 bytes
// hkWorldOperation, hkWorldOperation::BiggestOperation, type, dummy: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpBodyOperationEntry, entity, operation, priority, hint: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// hkpBodyOperation: CRASHLOGGER_PDB(59818@2026.10.24); only named
// OwningArray_b7f410, OwningArray_b7f410::~OwningArray_b7f410: STANDIN GUESS(low); stands for the Havok array that frees itself
// unk01: GUESS(low); the PDB treats these bytes as padding
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

class hkpBodyOperation;
class hkpEntity;
class hkpWorld;

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b7f410 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_b7f410() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b7f410<std::uint32_t>) == 0x10, "OwningArray_b7f410 size");

struct hkWorldOperation
{
    // Room for any of the operations.
    struct BiggestOperation
    {
        std::uint8_t  type;      // 00
        std::uint8_t  unk01[7];  // 01
        std::uint64_t dummy[4];  // 08
    };
};
static_assert(sizeof(hkWorldOperation::BiggestOperation) == 0x28, "hkWorldOperation::BiggestOperation size");

struct hkpBodyOperationEntry
{
    hkpEntity*        entity;     // 00
    hkpBodyOperation* operation;  // 08
    std::int32_t      priority;   // 10
    std::int32_t      hint;       // 14
};
static_assert(sizeof(hkpBodyOperationEntry) == 0x18, "hkpBodyOperationEntry size");

// Presumably the operations a world puts off while it is locked.
class hkpWorldOperationQueue
{
public:
    // Destroys the three arrays, last one first.
    ~hkpWorldOperationQueue();  // compared: 0xb7f410

    OwningArray_b7f410<hkWorldOperation::BiggestOperation> pending;                // 00
    hkpWorld*                                              world;                  // 10
    OwningArray_b7f410<hkWorldOperation::BiggestOperation> islandMerges;           // 18
    OwningArray_b7f410<hkpBodyOperationEntry>              pendingBodyOperations;  // 28
};
static_assert(offsetof(hkpWorldOperationQueue, world) == 0x10, "hkpWorldOperationQueue::world offset");
static_assert(offsetof(hkpWorldOperationQueue, islandMerges) == 0x18, "hkpWorldOperationQueue::islandMerges offset");
static_assert(offsetof(hkpWorldOperationQueue, pendingBodyOperations) == 0x28, "hkpWorldOperationQueue::pendingBodyOperations offset");
static_assert(sizeof(hkpWorldOperationQueue) == 0x38, "hkpWorldOperationQueue size");
