// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:13
// ModelLoader, CopyFilenameList, FilenameList, FilenameNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSSimpleList_197260.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// kFileListContext: GUESS(low) STANDIN
// Adapted bodies: operatornew (operator new) is treated as adapted; the sibling sources cited in this header have a body of the same shape.
#pragma once
#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"
#include "BSSimpleList_197260.h"
#include "MemoryManager.h"

using FilenameList = BSSimpleList<const char*>;

// A list node that is built with its text and lives on the engine heap.
struct FilenameNode : FilenameList
{
    explicit FilenameNode(const char* const& a_name = nullptr)
    {
        item = a_name;
        next = nullptr;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

class ModelLoader
{
public:
    FilenameList* CopyFilenameList(FilenameList* a_source, FilenameList* a_target);
};
