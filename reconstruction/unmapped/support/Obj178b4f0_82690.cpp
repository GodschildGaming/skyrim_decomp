// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b4f0 (reconstruction/unmapped/support/Obj178b4f0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82690 Obj178b4f0::g_unk31ec700 (initializer)
// CI hash: 0x82690 ??__E?g_unk31ec700@Obj178b4f0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b4f0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x4645e0 and 0x472c60 refer to this global.
#include "Obj178b4f0_82690.h"

// The string starts without text.
BSFixedString Obj178b4f0::g_unk31ec700(nullptr);
