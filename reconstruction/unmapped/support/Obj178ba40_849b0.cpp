// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178ba40 (reconstruction/unmapped/support/Obj178ba40.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x849b0 Obj178ba40::g_unk31ec970 (initializer)
// CI hash: 0x849b0 ??__E?g_unk31ec970@Obj178ba40@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178ba40; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x4882b0, 0x489df0 and 0x48a1d0 refer to this global.
#include "Obj178ba40_849b0.h"

// The string starts without text.
BSFixedString Obj178ba40::g_unk31ec970(nullptr);
