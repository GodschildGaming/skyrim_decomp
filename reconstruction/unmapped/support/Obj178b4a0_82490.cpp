// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b4a0 (reconstruction/unmapped/support/Obj178b4a0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82490 Obj178b4a0::g_unk31ec6c0 (initializer)
// CI hash: 0x82490 ??__E?g_unk31ec6c0@Obj178b4a0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b4a0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x461d30, 0x462430 and 0x462710 refer to this global.
#include "Obj178b4a0_82490.h"

// The string starts without text.
BSFixedString Obj178b4a0::g_unk31ec6c0(nullptr);
