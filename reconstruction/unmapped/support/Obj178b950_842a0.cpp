// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b950 (reconstruction/unmapped/support/Obj178b950.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x842a0 Obj178b950::g_unk31ec908 (initializer)
// CI hash: 0x842a0 ??__E?g_unk31ec908@Obj178b950@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b950; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x47dcb0, 0x482850 and 0x482ea0 refer to this global.
#include "Obj178b950_842a0.h"

// The string starts without text.
BSFixedString Obj178b950::g_unk31ec908(nullptr);
