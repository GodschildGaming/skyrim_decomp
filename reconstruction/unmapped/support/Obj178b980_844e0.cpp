// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b980 (reconstruction/unmapped/support/Obj178b980.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x844e0 Obj178b980::g_unk31ec920 (initializer)
// CI hash: 0x844e0 ??__E?g_unk31ec920@Obj178b980@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b980; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x483380, 0x4834f0 and 0x4837e0 refer to this global.
#include "Obj178b980_844e0.h"

// The string starts without text.
BSFixedString Obj178b980::g_unk31ec920(nullptr);
