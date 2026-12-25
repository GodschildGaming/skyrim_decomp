// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, through GHashSetBase_de8370.h).
// Code origin: Clear comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG; the lock follows GFxResourceWeakLib.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT); SectionLock from the merged thirdparty/scaleform/GFxResourceWeakLib.h (MIT).
// Cachede8470, Cachede8470::Functionde8470, Cachede8470::unk00, Cachede8470::unk08, Cachede8470::entries, Cachede8470::unk18, Cachede8470::objects, Cachede8470::objectCount, Cachede8470::unk58, Cachede8470::section: GUESS(low) STANDIN; the owner is not known
// Valuede8470, Valuede8470::unk00: GUESS(low) STANDIN; what the set stores is not known, only its size
// ObjectArray, ObjectArray::Resize, ObjectArray::unk00, GObjectdeb630, AutoHeapAllocator: GUESS(low) STANDIN; a partial view of the array in thirdparty/scaleform/ObjectArray_d65710.h, whose header declares the heap differently
// CriticalSection, CriticalSection::unk00, SectionLock, SectionLock::held, a_section, a_heapAddr, a_newSize: GUESS(low) STANDIN
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; imported by name
#pragma once

#include "GHashSetBase_de8370.h"
#include <cstddef>

struct CriticalSection
{
    std::uint8_t unk00[0x28];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

// Holds a critical section for the lifetime of the object.
struct SectionLock
{
    // Enters the section.
    explicit SectionLock(CriticalSection* a_section) : held(a_section) { EnterCriticalSection(held); }
    // Leaves the section.
    ~SectionLock() { LeaveCriticalSection(held); }

    CriticalSection* held;  // 00
};

class GObjectdeb630;
struct AutoHeapAllocator;

// An array of references to objects.
template <class T, class Allocator>
struct ObjectArray
{
    // Changes the size and releases the references a smaller size cuts off.
    void Resize(const void* a_heapAddr, UPInt a_newSize);  // callee at 0xdeb630

    std::uint64_t unk00[3];  // 00
};

// What the set stores.
struct Valuede8470
{
    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(GHashsetEntry<Valuede8470>) == 0x30, "the size of an entry of the set");

// An object with a set and an array behind a critical section.
class Cachede8470
{
public:
    // Empties the set and the array while holding the section.
    void Functionde8470();  // compared: 0xde8470

    std::uint64_t                                 unk00;        // 00
    std::uint64_t                                 unk08;        // 08
    GHashSetBase<Valuede8470>                     entries;      // 10
    std::uint64_t                                 unk18[4];     // 18
    ObjectArray<GObjectdeb630, AutoHeapAllocator> objects;      // 38
    std::uint32_t                                 objectCount;  // 50
    std::uint64_t                                 unk58[3];     // 58
    CriticalSection                               section;      // 70
};
static_assert(offsetof(Cachede8470, entries) == 0x10, "entries offset");
static_assert(offsetof(Cachede8470, objects) == 0x38, "objects offset");
static_assert(offsetof(Cachede8470, objectCount) == 0x50, "objectCount offset");
static_assert(offsetof(Cachede8470, section) == 0x70, "section offset");
