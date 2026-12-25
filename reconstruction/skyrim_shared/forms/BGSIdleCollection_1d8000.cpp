// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401400c0.cpp:1
// 0x1d8000 BGSIdleCollection::RemoveIdleAtIndex
// CI hash: 0x1d8000 ?RemoveIdleAtIndex@BGSIdleCollection@@QEAAXI@Z
// Adapted bodies: BGSIdleCollection::RemoveIdleAtIndex follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSIdleCollection_1d8000.h"

#include <cstring>

namespace
{
// The memory context of the idle list.
constexpr std::uint32_t kIdleListContext = 0x65;
}

// The rest is copied to a new array of the exact size.
void BGSIdleCollection::RemoveIdleAtIndex(std::uint32_t a_index)
{
    AutoMemContext context(kIdleListContext);
    if (a_index < idleCount) {
        if (idleCount == 1) {
            idleCount = 0;
            delete[] idles;
            idles = nullptr;
        } else {
            --idleCount;
            TESIdleForm** const newIdles = new TESIdleForm*[idleCount];
            const std::int32_t  before = static_cast<std::int32_t>(a_index);
            if (before > 0) {
                std::memcpy(newIdles, idles, before * sizeof(TESIdleForm*));
            }
            const std::int32_t after = idleCount - before;
            if (after > 0) {
                TESIdleForm** const source = &idles[a_index + 1];
                std::memcpy(&newIdles[a_index], source, after * sizeof(TESIdleForm*));
            }
            delete[] idles;
            idles = newIdles;
        }
    }
}
