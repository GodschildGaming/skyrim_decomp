// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol-file names and community names through the included headers; a matched repo unit through the included header; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:10
// BGSDistantTreeBlock, TreeType, AddType, AllocateStaticDataForTreeType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in bscore/BSTArray_3aa130.h
// NiRefObject: declared in gamebryo/nimain/NiPointer.h
// TreeTypePointer50af30, TreeTypeList50af30, g_treeTypes31f4e10, Assign, object, Add, Last, kNoRoom, kTreeTypeContext: GUESS(low) STANDIN
// unkNN, a_type, a_other, a_object, a_item: GUESS(low) STANDIN; NN is the offset
#pragma once
#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"

// Holds one reference to its object.
class TreeTypePointer50af30
{
public:
    // NOTE: original quirk: the pointer is stored before its reference is counted and once more after that.
    TreeTypePointer50af30(const TreeTypePointer50af30& a_other) : object(a_other.object) { Assign(a_other.object); }

    void Assign(NiRefObject* a_object)
    {
        if (a_object)
        {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    NiRefObject* object;  // 00
};

// The distant trees of a part of the land.
class BGSDistantTreeBlock
{
public:
    // What the distant trees of one kind have in common.
    struct TreeType
    {
        std::uint32_t         unk00;  // 00
        float                 unk04;  // 04
        float                 unk08;  // 08
        float                 unk0C;  // 0C
        float                 unk10;  // 10
        float                 unk14;  // 14
        float                 unk18;  // 18
        TreeTypePointer50af30 unk20;  // 20
    };
    static_assert(sizeof(TreeType) == 0x28, "TreeType size");

    static void AddType(const TreeType& a_type);

private:
    static void AllocateStaticDataForTreeType(TreeType& a_type);  // callee at 0x50c410
};

class TreeTypeList50af30 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Appends a copy of the item; returns its index, or kNoRoom when the list cannot grow.
    std::uint32_t Add(const BGSDistantTreeBlock::TreeType& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(a_item));
        if (index != kNoRoom)
        {
            new (static_cast<BGSDistantTreeBlock::TreeType*>(QBuffer()) + index) BGSDistantTreeBlock::TreeType(a_item);
        }
        return index;
    }

    BGSDistantTreeBlock::TreeType& Last() { return static_cast<BGSDistantTreeBlock::TreeType*>(QBuffer())[iSize - 1]; }
};

extern TreeTypeList50af30 g_treeTypes31f4e10;  // data at 0x31f4e10, all known kinds of distant trees
