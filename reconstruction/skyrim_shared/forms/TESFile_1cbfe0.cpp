// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_f_f4.cpp:117
// 0x1cbfe0 TESFile::AddMasters
// CI hash: 0x1cbfe0 ?AddMasters@TESFile@@QEAA_NPEAV?$BSSimpleList@PEAVTESFile@@@@@Z
// Adapted bodies: AddMasters follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESFile_1cbfe0.h"
#include <string.h>

namespace
{
// Memory context of the names in a master list.
constexpr std::uint32_t kMasterListContext = 0x64;
}

// Adds every master file of the list whose name is not yet among this file's masters; true when one was added.
bool TESFile::AddMasters(BSSimpleList<TESFile*>* a_files)
{
    AutoMemContext context(kMasterListContext);
    bool added = false;
    for (BSSimpleList<TESFile*>* node = a_files; node && !node->IsEmpty(); node = node->next)
    {
        TESFile* file = node->item;
        if ((file->recordFlags & kMaster) && file != this)
        {
            bool found = false;
            for (BSSimpleList<const char*>* master = &masters; master && !master->IsEmpty(); master = master->next)
            {
                if (_stricmp(master->item, file->fileName) == 0)
                {
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                AddMaster(file->fileName);
                added = true;
            }
        }
    }
    return added;
}
