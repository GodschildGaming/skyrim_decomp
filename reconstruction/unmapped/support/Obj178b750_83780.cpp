// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b750 (reconstruction/unmapped/support/Obj178b750.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x83780 Obj178b750::g_unk31ec840 (initializer)
// CI hash: 0x83780 ??__E?g_unk31ec840@Obj178b750@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b750; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x474160, 0x474510 and 0x474810 refer to this global.
#include "Obj178b750_83780.h"

// The string starts without text.
BSFixedString Obj178b750::g_unk31ec840(nullptr);
