// Source exposure: mixed (the image RTTI; the pinned image listing; community declarations through the merged BGSDestructibleObjectForm.h).
// Code origin: adapted from the merged twin 0x1d26d0 (skyrim_shared/forms/BGSDestructibleObjectForm); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBipedModelList: EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots
// unk08: GUESS(low)
#pragma once

#include "BGSDestructibleObjectForm.h"

// The merged view of this class in Owner1d1f40.h has no constructor and none of the overrides.
class BGSBipedModelList : public BaseFormComponent
{
public:
    BGSBipedModelList();                      // compared: 0x1d1ee0
    ~BGSBipedModelList() override;            // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02
    void CopyComponent() override;            // 03

    void* unk08;  // 08
};
static_assert(offsetof(BGSBipedModelList, unk08) == 0x08, "BGSBipedModelList::unk08 offset");
static_assert(sizeof(BGSBipedModelList) == 0x10, "BGSBipedModelList size");
