// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling source f3_decomp and fnv_decomp through the included headers; CrashLogger PDB names through GRefCountNTSImpl.h).
// Code origin: original reconstruction from the pinned image listing, on the merged set, reference and counted-base stand-ins of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerd415b0, Ownerd415b0::Ownerd415b0, Ownerd415b0::~Ownerd415b0, CountedInterfaced415b0, Interface10d415b0, Interface10d415b0::~Interface10d415b0, Interface20d415b0, Interface20d415b0::~Interface20d415b0, ReferenceSetd415b0, ReferenceSetd415b0::~ReferenceSetd415b0, Lockd415b0, Lockd415b0::~Lockd415b0: GUESS(low) STANDIN; the owner is not identified, the base offsets and the destructor slots are observed
// Slot00, Slot01, Slot02, Slot03: GUESS(low); virtual slots whose names are unknown
// unk00, unk18, reference, entrySet, lock, a_object: GUESS(low)
// GRefCountImpl: from GRefCountImpl.h, labelled there; GRefCountImplCore: from GRefCountNTSImpl.h, labelled there
// GHashSetBase, GMemory, ReferenceEntry, ScaleformReference, GObjectd3f330: from ReferenceEntry_d3f330.h and GHashSetBase_de8370.h, labelled there
#pragma once

#include "GRefCountImpl.h"
#include "GRefCountNTSImpl.h"
#include "ReferenceEntry_d3f330.h"

#include <cstddef>
#include <cstdint>

// Compared at 0xd3f330 in ReferenceEntry_d3f330.cpp; the destructor below calls that copy.
extern template void GHashSetBase<ReferenceEntry<GObjectd3f330, 1>>::Clear();

// The interface at 0x10 of the owner.
class Interface10d415b0
{
public:
    virtual void Slot00();  // 00
    // Nothing to release.
    virtual ~Interface10d415b0() {}  // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
};
static_assert(sizeof(Interface10d415b0) == 0x8, "Interface10d415b0 size");

// The interface at 0x20 of the owner.
class Interface20d415b0
{
public:
    // Nothing to release.
    virtual ~Interface20d415b0() {}  // 00
    virtual void Slot01();           // 01
};
static_assert(sizeof(Interface20d415b0) == 0x8, "Interface20d415b0 size");

// The counted object with its first interface.
class CountedInterfaced415b0 : public GRefCountImplCore, public Interface10d415b0
{
public:
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(CountedInterfaced415b0) == 0x20, "CountedInterfaced415b0 size");

// A set of references that empties itself.
class ReferenceSetd415b0 : public GHashSetBase<ReferenceEntry<GObjectd3f330, 1>>
{
public:
    // Releases every reference and frees the table.
    ~ReferenceSetd415b0() { Clear(); }
};

// A critical section.
class Lockd415b0
{
public:
    ~Lockd415b0();  // callee at 0xd6eb90, which deletes the critical section; declared only

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Lockd415b0) == 0x28, "Lockd415b0 size");

class Ownerd415b0 : public CountedInterfaced415b0, public Interface20d415b0
{
public:
    Ownerd415b0();

    // Nothing of its own to do: the members release the lock, the set and the referenced object.
    ~Ownerd415b0() override {}  // compared through the deleting destructor: 0xd415b0

    void Slot02() override;
    void Slot03() override;

    // Scaleform objects go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    ScaleformReference<GRefCountImpl> reference;  // 28
    ReferenceSetd415b0                entrySet;   // 30
    Lockd415b0                        lock;       // 38
};
static_assert(offsetof(Ownerd415b0, reference) == 0x28, "Ownerd415b0::reference offset");
static_assert(offsetof(Ownerd415b0, entrySet) == 0x30, "Ownerd415b0::entrySet offset");
static_assert(offsetof(Ownerd415b0, lock) == 0x38, "Ownerd415b0::lock offset");
static_assert(sizeof(Ownerd415b0) == 0x60, "the size the deleting destructor gives");
