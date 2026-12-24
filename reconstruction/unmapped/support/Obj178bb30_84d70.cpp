// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bb30 (reconstruction/unmapped/support/Obj178bb30.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84d70 Obj178bb30::g_unk31ec9e8 (initializer)
// CI hash: 0x84d70 ??__E?g_unk31ec9e8@Obj178bb30@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bb30; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x48f0f0, 0x490db0 and 0x491370 refer to this global.
#include "Obj178bb30_84d70.h"

// The string starts without text.
BSFixedString Obj178bb30::g_unk31ec9e8(nullptr);
