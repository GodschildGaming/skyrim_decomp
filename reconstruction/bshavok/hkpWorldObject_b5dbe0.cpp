// Source exposure: mixed (sibling structures and community declarations through the merged header; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged hkpWorldObject.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb5dbe0 hkpWorldObject_b5dbe0::SetTreeData
// CI hash: 0xb5dbe0 ?SetTreeData@hkpWorldObject_b5dbe0@@QEAAXPEAX@Z
#include "hkpWorldObject_b5dbe0.h"

// Sets the tree data pointer of the object.
void hkpWorldObject_b5dbe0::SetTreeData(void* a_treeData)
{
    m_treeData = a_treeData;
}
