// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b830 (reconstruction/unmapped/support/Obj178b830.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x83c40 Obj178b830::g_unk31ec8a8 (initializer)
// CI hash: 0x83c40 ??__E?g_unk31ec8a8@Obj178b830@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b830; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x478010 and 0x479290 refer to this global.
#include "Obj178b830_83c40.h"

// The string starts without text.
BSFixedString Obj178b830::g_unk31ec8a8(nullptr);
