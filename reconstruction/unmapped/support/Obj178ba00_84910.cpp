// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178ba00 (reconstruction/unmapped/support/Obj178ba00.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84910 Obj178ba00::g_unk31ec958 (initializer)
// CI hash: 0x84910 ??__E?g_unk31ec958@Obj178ba00@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178ba00; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x486700, 0x487940 and 0x487f80 refer to this global.
#include "Obj178ba00_84910.h"

// The string starts without text.
BSFixedString Obj178ba00::g_unk31ec958(nullptr);
