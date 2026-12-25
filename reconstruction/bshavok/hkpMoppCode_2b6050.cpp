// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations through hkReferencedObjectInlineView.h and hkArray.h).
// Code origin: adapted from the merged twin unmapped/support/ArrayOwner4086e0_4086e0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b6050 hkpMoppCode::~hkpMoppCode
// CI hash: 0x2b6050 ??1hkpMoppCode@@UEAA@XZ
// Adapted bodies: the release in CodeArray::~CodeArray, after ArrayOwner4086e0::~ArrayOwner4086e0 (reconstruction/unmapped/support/ArrayOwner4086e0_4086e0.cpp).
#include "hkpMoppCode_2b6050.h"

// Frees the code bytes if the array owns them; nothing else is released.
hkpMoppCode::~hkpMoppCode()
{
}
