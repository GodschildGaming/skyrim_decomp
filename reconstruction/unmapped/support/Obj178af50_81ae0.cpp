// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178af50 (reconstruction/unmapped/support/Obj178af50.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81ae0 Obj178af50::g_unk31e7790 (initializer)
// CI hash: 0x81ae0 ??__E?g_unk31e7790@Obj178af50@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178af50; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x449920 and 0x454a40 refer to this global.
#include "Obj178af50_81ae0.h"

// The string starts without text.
BSFixedString Obj178af50::g_unk31e7790(nullptr);
