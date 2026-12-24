// Source exposure: mixed (sibling structures and community declarations through the merged header; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged hkpWorldObject.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject_b5dbe0, SetTreeData, a_treeData: GUESS(low)
#pragma once

#include "hkpWorldObject_b5dc00.h"

// The merged hkpWorldObject lacks this setter.
class hkpWorldObject_b5dbe0 : public hkpWorldObject
{
public:
    void SetTreeData(void* a_treeData);
};
