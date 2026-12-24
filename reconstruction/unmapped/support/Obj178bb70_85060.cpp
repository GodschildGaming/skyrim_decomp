// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bb70 (reconstruction/unmapped/support/Obj178bb70.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85060 Obj178bb70::g_unk31eca00 (initializer)
// CI hash: 0x85060 ??__E?g_unk31eca00@Obj178bb70@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bb70; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x4918b0, 0x493fa0 and 0x4944d0 refer to this global.
#include "Obj178bb70_85060.h"

// The string starts without text.
BSFixedString Obj178bb70::g_unk31eca00(nullptr);
