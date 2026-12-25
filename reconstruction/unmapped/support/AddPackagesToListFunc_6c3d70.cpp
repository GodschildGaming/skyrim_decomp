// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations, CrashLogger PDB names and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c3d70 AddPackagesToListFunc::Visit
// CI hash: 0x6c3d70 ?Visit@AddPackagesToListFunc@@UEAAIPEAVTESPackage@@@Z
// Adapted bodies: UniqueArray::AddUnique, from the merged SceneActionArray::AddUnique (reconstruction/skyrim_shared/quest/BGSScene_3a6760.h), through UniqueArray_6453c0.h.
#include "AddPackagesToListFunc_6c3d70.h"

// Collects a package once and asks for the next one.
std::uint32_t AddPackagesToListFunc::Visit(TESPackage* a_package)
{
    if (a_package) {
        packages->AddUnique(a_package);
    }
    return 1;
}
