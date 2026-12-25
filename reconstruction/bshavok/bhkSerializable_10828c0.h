// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp through the included AutoMemContext.h; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable, bhkRefObject: STANDIN EXE_RTTI; bshavok/bhkRigidBody.h has views of both without their destructors
// bhkSerializable::~bhkSerializable, bhkRefObject::~bhkRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, hkReferencedObject, hkpWorld, ahkpWorld, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots whose names are unknown, with the return and parameter types of bshavok/bhkRigidBody.h
// bhkCinfo, cinfo: STANDIN GUESS(low); the settings record, named as in bshavok/bhkRigidBody.h
// a_value, a_created: GUESS(low)
// ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one scrap heap of a thread
// ScrapHeap::Deallocate, a_block: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap::IsHeapOf, a_addr: CRASHLOGGER_PDB(59818@2026.10.24); as in bscore/ScrapHeap_cdfde0.h
// GetThreadScrapHeap, a_manager, a_reserved: GUESS(low); as in bshavok/bhkRigidBody_10568d0.h
// ThreadScrapHeap, ThreadScrapHeap::Instance, ThreadScrapHeap::GetScrapHeap, a_index: STANDIN GUESS(low); as in unmapped/support/AutoScrapBuffer_cddf40.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject.h"

class ahkpWorld;
class bhkWorld;
class hkpWorld;
class hkReferencedObject;

// A heap for short-lived blocks of one thread.
class ScrapHeap
{
public:
    bool IsHeapOf(std::uintptr_t a_addr) const;  // callee at 0xcdfde0
    void Deallocate(void* a_block);              // callee at 0xcdfc60
};

// callee at 0xcdd7e0; the scrap heap of the running thread
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);

// A second view of the memory manager, as the merged units declare it: the accessor that stays a call, and the same
// scrap heap getter as a member.
class ThreadScrapHeap
{
public:
    static ThreadScrapHeap& Instance();              // callee at 0x10b9b0
    ScrapHeap* GetScrapHeap(std::uint32_t a_index);  // callee at 0xcdd7e0
};

// The common base of the settings records; it is empty.
struct bhkCinfo
{
};

// The wrapper of one Havok object.
class bhkRefObject : public NiObject
{
public:
    // Declared only: releases the Havok object.
    ~bhkRefObject() override;  // 00, callee at 0x1082540

    virtual void SetReferencedObject(hkReferencedObject* a_value);  // 25
    virtual void AdjustRefCount(bool a_value);                      // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// The wrapper objects that read and write a settings record.
class bhkSerializable : public bhkRefObject
{
public:
    // Frees the settings record, which may be a block of the thread's scrap heap.
    ~bhkSerializable() override;  // 00, compared: 0x10828c0

    virtual hkpWorld*     GetWorld1();                     // 27
    virtual ahkpWorld*    GetWorld2() const;               // 28
    virtual bool          MoveToWorld(bhkWorld* a_value);  // 29
    virtual void          RemoveFromCurrentWorld();        // 2A
    virtual void          Unk_2B(bool a_value);            // 2B
    virtual std::uint32_t Unk_2C();                        // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);      // 2D
    virtual void          Unk_2E(bhkCinfo* a_value) = 0;   // 2E
    // Presumably returns the settings record and creates it when it is missing.
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;     // 2F
    virtual void          Unk_30();                        // 30
    virtual void          Unk_31(bhkCinfo* a_value);       // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable, cinfo) == 0x18, "bhkSerializable::cinfo offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");
