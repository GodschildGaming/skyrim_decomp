// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1572990 CreateBox1572990
// CI hash: 0x1572990 ?CreateBox1572990@@YAXPEAXAEBUNiPoint3@@000@Z
// Adapted bodies: none.
#include "BSBoxConstructor_1572990.h"

// Builds a box of the given size.
void CreateBox1572990(void* a_target, const NiPoint3& a_size, void* a_arg2, void* a_arg3, void* a_arg4)
{
    BSBoxConstructor box(a_size);
    BuildShape1572e80(a_target, &box, a_arg2, a_arg3, a_arg4);
}
