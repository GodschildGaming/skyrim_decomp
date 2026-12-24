// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178ba50 (reconstruction/unmapped/support/Obj178ba50.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x849e0 Obj178ba50::g_unk31ec978 (initializer)
// CI hash: 0x849e0 ??__E?g_unk31ec978@Obj178ba50@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178ba50; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x46acf0 and 0x483b70 refer to this global.
#include "Obj178ba50_849e0.h"

// The string starts without text.
BSFixedString Obj178ba50::g_unk31ec978(nullptr);
