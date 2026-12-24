// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bb10 (reconstruction/unmapped/support/Obj178bb10.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84cc0 Obj178bb10::g_unk31ec9d8 (initializer)
// CI hash: 0x84cc0 ??__E?g_unk31ec9d8@Obj178bb10@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bb10; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x47f370 and 0x48edd0 refer to this global.
#include "Obj178bb10_84cc0.h"

// The string starts without text.
BSFixedString Obj178bb10::g_unk31ec9d8(nullptr);
