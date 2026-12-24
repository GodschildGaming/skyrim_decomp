// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178af40 (reconstruction/unmapped/support/Obj178af40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81ab0 Obj178af40::g_unk31e7798 (initializer)
// CI hash: 0x81ab0 ??__E?g_unk31e7798@Obj178af40@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178af40; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x449910 and 0x454a40 refer to this global.
#include "Obj178af40_81ab0.h"

// The string starts without text.
BSFixedString Obj178af40::g_unk31e7798(nullptr);
