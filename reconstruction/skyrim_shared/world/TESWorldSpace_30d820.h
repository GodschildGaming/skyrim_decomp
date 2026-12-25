// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_2_o2.cpp:233
// Adapted bodies: GetFileCount with its helpers CountElements and CountFiles, and GetParentWorld of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// TESWorldSpace, TESObjectCELL, FindLandDataInFile, FindCellInFile, GetFileCount, GetParentWorld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESFile, GetFile, sourceFiles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESForm_1e5ae0.h
// Duplicate, fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESFile_1cbfe0.h
// ParentUseFlag, kUseLandData, parentUseFlags, parentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFileArray, TESFileContainer: declared in skyrim_shared/forms/TESForm_1e5ae0.h
// CountElements, CountFiles, kFileCacheSize, unk010, unk0A4: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../forms/TESFile_1cbfe0.h"
#include "../forms/TESForm_1e5ae0.h"

class TESObjectCELL
{
public:
    // Reads on from the cell record a file stands at to the landscape data of that cell.
    static bool FindLandDataInFile(TESFile* a_file);  // callee at 0x2c4e10
};

// Number of files in an array.
inline std::uint32_t CountElements(const TESFileArray& a_array)
{
    return a_array.size;
}

// Number of files in a container; one without an array has none.
inline std::uint32_t CountFiles(const TESFileContainer& a_files)
{
    return a_files.array ? CountElements(*a_files.array) : 0;
}

class TESWorldSpace : public TESForm
{
public:
    // The data a world space may take from its parent.
    enum ParentUseFlag : std::uint16_t
    {
        kUseLandData = 1 << 0
    };

    bool FindLandDataInFile(std::int32_t a_x, std::int32_t a_y, TESFile*& a_file, std::uint32_t& a_offset);
    bool FindCellInFile(TESFile* a_file, std::int32_t a_x, std::int32_t a_y);  // callee at 0x30cb50

    std::uint32_t GetFileCount() const { return CountFiles(sourceFiles); }

    // The parent world space, or null when it does not supply the given data.
    TESWorldSpace* GetParentWorld(ParentUseFlag a_flag) const
    {
        if (parentWorld && !(parentUseFlags & a_flag))
        {
            return nullptr;
        }
        return parentWorld;
    }

    std::uint8_t   unk010[0x92];    // 010
    std::uint16_t  parentUseFlags;  // 0A2
    std::uint8_t   unk0A4[0xB4];    // 0A4
    TESWorldSpace* parentWorld;     // 158
};
static_assert(offsetof(TESWorldSpace, parentUseFlags) == 0xA2, "parent use flags offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "parent world offset");
