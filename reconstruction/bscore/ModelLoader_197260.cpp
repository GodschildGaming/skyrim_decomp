// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:13
// 0x197260 ModelLoader::CopyFilenameList
// CI hash: 0x197260 ?CopyFilenameList@ModelLoader@@QEAAPEAV?$BSSimpleList@PEBD@@PEAV2@0@Z
// Adapted bodies: CopyFilenameList and FilenameNode follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ModelLoader_197260.h"
#include <cstring>

namespace
{
// Memory context of the copied file names.
constexpr std::uint32_t kFileListContext = 0x59;
}

// Copies the names of one list to the front of another, which is created when the caller passes none.
FilenameList* ModelLoader::CopyFilenameList(FilenameList* a_source, FilenameList* a_target)
{
    AutoMemContext context(kFileListContext);
    FilenameList* target = a_target ? a_target : new FilenameNode;
    for (; a_source; a_source = a_source->next)
    {
        const char* name = a_source->item;
        const std::size_t size = std::strlen(name) + 1;
        char* copy = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
        strcpy_s(copy, size, name);
        // NOTE: original quirk, the block is tested only after the name was copied into it.
        if (copy)
        {
            if (target->item)
            {
                // The head node takes the new name; its old one moves to a node behind it.
                FilenameList* node = new FilenameNode(target->item);
                node->next = target->next;
                target->next = node;
                target->item = copy;
            }
            else
            {
                target->item = copy;
            }
        }
    }
    return target;
}
