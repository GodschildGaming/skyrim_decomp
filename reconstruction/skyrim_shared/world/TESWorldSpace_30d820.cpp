// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_2_o2.cpp:233
// 0x30d820 TESWorldSpace::FindLandDataInFile
// CI hash: 0x30d820 ?FindLandDataInFile@TESWorldSpace@@QEAA_NHHAEAPEAVTESFile@@AEAI@Z
// Adapted bodies: FindLandDataInFile, GetFileCount and GetParentWorld follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESWorldSpace_30d820.h"
namespace
{
// Read buffer of the copy of the file that the search works on.
constexpr std::uint32_t kFileCacheSize = 0x4000;
}

// Finds the last file that holds landscape data for the cell at the given grid place, and the offset of that data.
// A world space that uses the landscape of its parent asks the parent.
bool TESWorldSpace::FindLandDataInFile(std::int32_t a_x, std::int32_t a_y, TESFile*& a_file, std::uint32_t& a_offset)
{
    a_file = nullptr;
    a_offset = 0;

    bool found = false;
    if (!GetParentWorld(kUseLandData))
    {
        const std::uint32_t fileCount = GetFileCount();
        if (fileCount != 0)
        {
            for (std::int32_t index = static_cast<std::int32_t>(fileCount) - 1; index >= 0; --index)
            {
                TESFile* file = GetFile(index)->Duplicate(kFileCacheSize);
                if (file && FindCellInFile(file, a_x, a_y) && TESObjectCELL::FindLandDataInFile(file))
                {
                    a_file = file;
                    a_offset = file->fileOffset;
                    found = true;
                    break;
                }
            }
        }
    }
    else
    {
        found = GetParentWorld(kUseLandData)->FindLandDataInFile(a_x, a_y, a_file, a_offset);
    }
    return found;
}
