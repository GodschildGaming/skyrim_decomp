// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ExtraDataList, extraList: CRASHLOGGER_PDB(59818@2026.10.24); declared in TESObjectCELL_2bf3d0.h
// BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only a pointer to it is passed
// TESObjectCELL_2be7b0, SetLockList, SetLockList_163740, a_extraList, a_list: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include "TESObjectCELL_2bf3d0.h"

class BGSListForm;

// Adds, changes or, for null, removes the lock list entry of the list.
void SetLockList_163740(ExtraDataList* a_extraList, BGSListForm* a_list);  // callee at 0x163740, declared only

// The merged TESObjectCELL lacks this member.
class TESObjectCELL_2be7b0 : public TESObjectCELL
{
public:
    void SetLockList(BGSListForm* a_list);  // compared: 0x2be7b0
};
