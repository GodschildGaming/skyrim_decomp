// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b600 (reconstruction/unmapped/support/Obj178b600.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e50 Obj178b600::g_unk31ec798 (initializer)
// CI hash: 0x82e50 ??__E?g_unk31ec798@Obj178b600@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b600; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x469890, 0x46cec0 and 0x46d450 refer to this global.
#include "Obj178b600_82e50.h"

// The string starts without text.
BSFixedString Obj178b600::g_unk31ec798(nullptr);
