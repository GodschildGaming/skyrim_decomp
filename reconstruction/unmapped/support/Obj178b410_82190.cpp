// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b410 (reconstruction/unmapped/support/Obj178b410.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82190 Obj178b410::g_unk31ec688 (initializer)
// CI hash: 0x82190 ??__E?g_unk31ec688@Obj178b410@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b410; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40 and 0x45ef00 refer to this global.
#include "Obj178b410_82190.h"

// The string starts without text.
BSFixedString Obj178b410::g_unk31ec688(nullptr);
