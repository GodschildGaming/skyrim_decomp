// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b400 (reconstruction/unmapped/support/Obj178b400.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82160 Obj178b400::g_unk31ec680 (initializer)
// CI hash: 0x82160 ??__E?g_unk31ec680@Obj178b400@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b400; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x45da70, 0x45e9d0 and 0x45eef0 refer to this global.
#include "Obj178b400_82160.h"

// The string starts without text.
BSFixedString Obj178b400::g_unk31ec680(nullptr);
