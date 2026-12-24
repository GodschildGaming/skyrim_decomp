// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b900 (reconstruction/unmapped/support/Obj178b900.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x83e90 Obj178b900::g_unk31ec8c0 (initializer)
// CI hash: 0x83e90 ??__E?g_unk31ec8c0@Obj178b900@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b900; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x479880 and 0x47cc50 refer to this global.
#include "Obj178b900_83e90.h"

// The string starts without text.
BSFixedString Obj178b900::g_unk31ec8c0(nullptr);
