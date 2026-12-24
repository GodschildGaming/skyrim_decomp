// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b480 (reconstruction/unmapped/support/Obj178b480.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82360 Obj178b480::g_unk31ec6a0 (initializer)
// CI hash: 0x82360 ??__E?g_unk31ec6a0@Obj178b480@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b480; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x45dd80 and 0x45e820 refer to this global.
#include "Obj178b480_82360.h"

// The string starts without text.
BSFixedString Obj178b480::g_unk31ec6a0(nullptr);
