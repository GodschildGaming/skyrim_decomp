// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b720 (reconstruction/unmapped/support/Obj178b720.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x835e0 Obj178b720::g_unk31ec828 (initializer)
// CI hash: 0x835e0 ??__E?g_unk31ec828@Obj178b720@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b720; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x473540, 0x473da0 and 0x474090 refer to this global.
#include "Obj178b720_835e0.h"

// The string starts without text.
BSFixedString Obj178b720::g_unk31ec828(nullptr);
