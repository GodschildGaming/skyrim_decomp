// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b470 (reconstruction/unmapped/support/Obj178b470.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82330 Obj178b470::g_unk31ec698 (initializer)
// CI hash: 0x82330 ??__E?g_unk31ec698@Obj178b470@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b470; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x45f160, 0x461680 and 0x461b80 refer to this global.
#include "Obj178b470_82330.h"

// The string starts without text.
BSFixedString Obj178b470::g_unk31ec698(nullptr);
