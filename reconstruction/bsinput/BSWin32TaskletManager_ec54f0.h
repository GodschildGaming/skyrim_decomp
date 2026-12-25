// Source exposure: mixed (CrashLogger PDB names, through the included header; sibling-build symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32TaskletManager_ec54f0, BSWin32TaskletGroupData_ec54f0, BSWin32TaskletGroupData_ec54f0::BSWin32TaskletGroupData_ec54f0, a_size, a_group: GUESS(low) STANDIN
// BSWin32TaskletManager_ec54f0::CreateTaskGroupData: SYMBOLS(tesv-2013-map)
// BSTaskletGroupData: from BSWin32TaskletGroupData_ec5ad0.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSWin32TaskletGroupData_ec5ad0.h"
#include "../bscore/MemoryManager.h"

// The Windows form of a tasklet group. The merged BSWin32TaskletGroupData has no operator new; a class derived from
// it would store a second virtual table, so the class is declared again over the same base.
class BSWin32TaskletGroupData_ec54f0 : public BSTaskletGroupData
{
public:
    BSWin32TaskletGroupData_ec54f0();  // callee at 0xec5a70

    // The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(BSWin32TaskletGroupData_ec54f0) == 0x50, "the size the function requests");

// The tasklet manager. The merged BSWin32TaskletManager views lack CreateTaskGroupData and bring other declarations
// of the group classes.
class BSWin32TaskletManager_ec54f0
{
public:
    bool CreateTaskGroupData(BSTaskletGroupData*& a_group);  // compared: 0xec54f0
};
