// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; reconstruction/unmapped/support/NiPathController_f82380.h; reconstruction/bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream: CRASHLOGGER_PDB(59818@2026.10.24); it names this method AddLinkID, but NiPathController_f82380.h already declares it as LoadLinkID
// NiBinaryStream, BSScrapArrayAllocator, IAllocatorFunctor, ReadFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Allocate, Reallocate, Deallocate, allocator, LoadLinkID, ReadValue, absoluteCurrentPos, unk0C, readFn, vtable, unk000, istr, LinkIDArray, appendBase, PushBack, Grow, gLoadedLinkIDs_tls_0x9c0, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTArrayAppendBase.h"

// Frees nothing; the interface owns no storage.
inline ResearchLayouts::IAllocatorFunctor::~IAllocatorFunctor() {}

// Grows an array through the allocator it wraps.
template <class Allocator>
class BSTArrayAllocatorFunctor : public ResearchLayouts::IAllocatorFunctor
{
public:
    // Wraps the allocator of one array.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

// The scratch array that collects the link ids of the objects being loaded.
struct LinkIDArray : public BSScrapArrayAllocator
{
    // Appends one id, growing the storage when it is full.
    void PushBack(const std::uint32_t& a_value)
    {
        const std::uint32_t index = Grow();
        if (index != static_cast<std::uint32_t>(-1)) {
            std::uninitialized_fill_n(static_cast<std::uint32_t*>(data) + index, 1, a_value);
        }
    }

    // Reserves one more slot and returns its index, or minus one when that fails.
    std::uint32_t Grow()
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return appendBase.AppendIndex(functor, capacity, sizeof(std::uint32_t));
    }

    ResearchLayouts::BSTArrayAppendBase appendBase;  // 18
};
static_assert(offsetof(LinkIDArray, appendBase) == 0x18, "LinkIDArray::appendBase offset");

// The engine input stream, read through a function pointer.
struct NiBinaryStream
{
    using ReadFn = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    // Reads one value and advances the stream position.
    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t elementSize = sizeof(T);
        absoluteCurrentPos += readFn(this, &a_value, sizeof(T), &elementSize, 1);
    }

    void*         vtable;              // 00
    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn        readFn;              // 10
};
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream::readFn offset");

extern __declspec(thread) LinkIDArray* gLoadedLinkIDs_tls_0x9c0;

// The part of the object stream that loads link ids.
class NiStream
{
public:
    void LoadLinkID();  // compared: 0xee50f0

    std::uint8_t    unk000[0x298];  // 000
    NiBinaryStream* istr;           // 298
};
static_assert(offsetof(NiStream, istr) == 0x298, "NiStream::istr offset");
