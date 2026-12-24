// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b4e0 (reconstruction/unmapped/support/Obj178b4e0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82660 Obj178b4e0::g_unk31ec6f8 (initializer)
// CI hash: 0x82660 ??__E?g_unk31ec6f8@Obj178b4e0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b4e0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x462d20, 0x4641e0 and 0x4645d0 refer to this global.
#include "Obj178b4e0_82660.h"

// The string starts without text.
BSFixedString Obj178b4e0::g_unk31ec6f8(nullptr);
