// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140151180.cpp:72
// 0x1e29b0 TESFileArray::GetOrCreate
// CI hash: 0x1e29b0 ?GetOrCreate@TESFileArray@@SAPEBV1@PEBQEAVTESFile@@I@Z
// Adapted bodies: TESFileArray::GetOrCreate and the constructors from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESFileArray_1e29b0.h"

// Returns the shared list with exactly these files and builds it when there is none yet.
const TESFileArray* TESFileArray::GetOrCreate(TESFile* const* a_files, std::uint32_t a_count)
{
    const TESFileArray* result = nullptr;
    for (std::uint32_t i = 0; !result && i < g_fileArrays21a37e8.iSize; ++i) {
        const TESFileArray* entry = static_cast<const TESFileArray**>(g_fileArrays21a37e8.QBuffer())[i];
        bool equal = entry->size == a_count;
        for (std::uint32_t j = 0; equal && j < a_count; ++j) {
            equal = entry->elements[j] == a_files[j];
        }
        if (equal) {
            result = entry;
        }
    }
    if (!result) {
        result = new TESFileArray(a_files, a_count);
        g_fileArrays21a37e8.Add(result);
    }
    return result;
}
