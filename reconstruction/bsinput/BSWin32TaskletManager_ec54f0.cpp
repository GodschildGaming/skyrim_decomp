// Source exposure: mixed (CrashLogger PDB names, through the included header; sibling-build symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec54f0 BSWin32TaskletManager_ec54f0::CreateTaskGroupData
// CI hash: 0xec54f0 ?CreateTaskGroupData@BSWin32TaskletManager_ec54f0@@QEAA_NAEAPEAVBSTaskletGroupData@@@Z
// Adapted bodies: none
#include "BSWin32TaskletManager_ec54f0.h"

// Makes a tasklet group and reports whether there was memory for it.
bool BSWin32TaskletManager_ec54f0::CreateTaskGroupData(BSTaskletGroupData*& a_group)
{
    a_group = new BSWin32TaskletGroupData_ec54f0();
    return a_group != nullptr;
}
