// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the name map comes from the merged header for 0x49fe60
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataNameMap, TESCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// NameMapPointer49fe00: GUESS(low) STANDIN; an instantiation of the engine's smart pointer
// NameMapPointer49fe00::operator=, NameMapPointer49fe00::object: GUESS(low)
#pragma once

#include "TESCustomPackageData_49fe60.h"

// The merged BSTSmartPointer lacks the assignment from another holder.
struct NameMapPointer49fe00
{
    NameMapPointer49fe00& operator=(const NameMapPointer49fe00& a_other);  // compared: 0x49fe00

    BGSPackageDataNameMap* object;  // 00
};
static_assert(sizeof(NameMapPointer49fe00) == 0x8, "the holder is one pointer");
