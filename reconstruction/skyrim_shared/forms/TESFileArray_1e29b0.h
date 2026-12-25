// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140151180.cpp:28
// TESFileArray, GetOrCreate, BSStaticArray, TESFile, elements, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AllocateElements, g_fileArrays21a37e8, a_files, a_count, a_size, a_block: GUESS(low)
// MemoryManager, BSTArray, BSTArrayHeapAllocator: declared in bscore/MemoryManager.h and bscore/BSTArray_3aa130.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

class TESFile;

// An array whose size is fixed when it is built.
template <class T>
class BSStaticArray
{
protected:
    explicit BSStaticArray(std::uint32_t a_count) : elements(nullptr), size(a_count) { AllocateElements(); }

    // Makes room for the elements, or leaves the array empty when the size is zero.
    void AllocateElements();  // callee at 0x1e2d10

    T*            elements;  // 00
    std::uint32_t size;      // 08
};

// The files that changed one form; equal lists are shared.
class TESFileArray : public BSStaticArray<TESFile*>
{
public:
    static const TESFileArray* GetOrCreate(TESFile* const* a_files, std::uint32_t a_count);

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // sized delete at 0x15a743c

private:
    TESFileArray(TESFile* const* a_files, std::uint32_t a_count) : BSStaticArray<TESFile*>(a_count)
    {
        for (std::uint32_t i = 0; i < size; ++i) {
            elements[i] = a_files[i];
        }
    }
};
static_assert(sizeof(TESFileArray) == 0x10, "TESFileArray size");

// Every list that was built so far.
extern BSTArray<const TESFileArray*, BSTArrayHeapAllocator> g_fileArrays21a37e8;  // data at 0x21a37e8
