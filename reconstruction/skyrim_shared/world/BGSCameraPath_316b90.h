// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names and symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:305
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:7
// BGSCameraPath, FixNextPaths, CheckParents: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// childPaths, parentPath, prevPath, GetFormDetailedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESForm.h
// NiFormArray, kNoFormIndex: declared in gamebryo/nimain/NiFormArray_24acc0.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// kCameraPathContext, kDebugTextSize, unk20, a_siblings: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiFormArray_24acc0.h"
#include "../forms/TESForm.h"

class BGSCameraPath : public TESForm
{
public:
    // Moves the paths that follow this one in the array directly behind it.
    void FixNextPaths(NiFormArray* a_siblings);
    bool CheckParents(NiFormArray* a_siblings);

    std::uint8_t   unk20[0x20];  // 20
    NiFormArray*   childPaths;   // 40
    BGSCameraPath* parentPath;   // 48
    BGSCameraPath* prevPath;     // 50
};
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "child paths offset");
