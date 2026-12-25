// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations, CrashLogger PDB names and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddPackagesToListFunc: EXE_RTTI; an unnamed-namespace class in the image, declared here without that namespace
// _anonymous_namespace___AddPackagesToListFunc__dtor: CRASHLOGGER_PDB(59818@2026.10.24); the community name of 0x6c3d70
// AddPackagesToListFunc::Visit, AddPackagesToListFunc::packages, TESPackage, a_package: GUESS(low); the CrashLogger name of this address says destructor, but the function takes an object and returns a value
// BSScrapArrayAllocator, BSScrapArrayAllocator::Allocate, BSScrapArrayAllocator::Reallocate, BSScrapArrayAllocator::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::QBuffer, BSScrapArrayAllocator::QAllocSize, BSScrapArrayAllocator::allocator, BSScrapArrayAllocator::pBuffer, BSScrapArrayAllocator::iAllocSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

#include "UniqueArray_6453c0.h"

class TESPackage;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* QBuffer() { return pBuffer; }

    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         allocator;   // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

class AddPackagesToListFunc
{
public:
    virtual std::uint32_t Visit(TESPackage* a_package);  // 00; compared: 0x6c3d70

    UniqueArray<TESPackage*, BSScrapArrayAllocator>* packages;  // 08
};
