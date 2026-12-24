// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bb00 (reconstruction/unmapped/support/Obj178bb00.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84c90 Obj178bb00::g_unk31ec9d0 (initializer)
// CI hash: 0x84c90 ??__E?g_unk31ec9d0@Obj178bb00@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bb00; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x47a880, 0x47c120 and 0x48d760 refer to this global.
#include "Obj178bb00_84c90.h"

// The string starts without text.
BSFixedString Obj178bb00::g_unk31ec9d0(nullptr);
