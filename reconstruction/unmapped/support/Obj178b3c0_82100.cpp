// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b3c0 (reconstruction/unmapped/support/Obj178b3c0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82100 Obj178b3c0::g_unk31eadf8 (initializer)
// CI hash: 0x82100 ??__E?g_unk31eadf8@Obj178b3c0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b3c0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x45c6e0, 0x45c7c0 and 0x45d300 refer to this global.
#include "Obj178b3c0_82100.h"

// The string starts without text.
BSFixedString Obj178b3c0::g_unk31eadf8(nullptr);
