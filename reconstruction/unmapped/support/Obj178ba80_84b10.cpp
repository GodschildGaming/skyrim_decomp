// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178ba80 (reconstruction/unmapped/support/Obj178ba80.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84b10 Obj178ba80::g_unk31ec9c0 (initializer)
// CI hash: 0x84b10 ??__E?g_unk31ec9c0@Obj178ba80@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178ba80; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x45afd0 and 0x48ca40 refer to this global.
#include "Obj178ba80_84b10.h"

// The string starts without text.
BSFixedString Obj178ba80::g_unk31ec9c0(nullptr);
