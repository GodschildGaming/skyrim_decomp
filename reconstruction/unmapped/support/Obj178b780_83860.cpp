// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b780 (reconstruction/unmapped/support/Obj178b780.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x83860 Obj178b780::g_unk31ec858 (initializer)
// CI hash: 0x83860 ??__E?g_unk31ec858@Obj178b780@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b780; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x474c00 and 0x475d50 refer to this global.
#include "Obj178b780_83860.h"

// The string starts without text.
BSFixedString Obj178b780::g_unk31ec858(nullptr);
