// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178ba70 (reconstruction/unmapped/support/Obj178ba70.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84ae0 Obj178ba70::g_unk31ec988 (initializer)
// CI hash: 0x84ae0 ??__E?g_unk31ec988@Obj178ba70@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178ba70; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x48ca40 and 0x48d2f0 refer to this global.
#include "Obj178ba70_84ae0.h"

// The string starts without text.
BSFixedString Obj178ba70::g_unk31ec988(nullptr);
