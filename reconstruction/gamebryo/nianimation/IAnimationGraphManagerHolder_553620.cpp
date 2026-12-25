// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; sibling symbol map through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:139
// 0x553620 IAnimationGraphManagerHolder::CreateAnimationGraphManager
// CI hash: 0x553620 ?CreateAnimationGraphManager@IAnimationGraphManagerHolder@@QEAA_NPEBD@Z
// Adapted bodies: the function and the array and string helpers follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "IAnimationGraphManagerHolder_553620.h"

// Puts the file into a list of one and passes it on.
bool IAnimationGraphManagerHolder::CreateAnimationGraphManager(const char* a_projectFile)
{
    ScopedCtx_147420                    context(kMemoryContext3A);
    ScrapArray553620<ProjectPath553620> projectFiles(1);
    const ProjectPath553620             path(a_projectFile);
    projectFiles.Add(path);
    return CreateAnimationGraphManager(projectFiles);
}
