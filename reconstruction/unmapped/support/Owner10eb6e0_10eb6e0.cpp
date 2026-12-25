// Source exposure: mixed (the pinned image listing; through hkHeapArray_b96a60.h, CommonLibSSE-NG declarations, run-time type information and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0x10eb6e0 Owner10eb6e0::Owner10eb6e0
// CI hash: 0x10eb6e0 ??0Owner10eb6e0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner10eb6e0_10eb6e0.h"

// Sets the default settings; every list starts empty.
Owner10eb6e0::Owner10eb6e0() :
    unk04(0.4f),
    unk08(1),
    unk0C(false),
    unk0D(true),
    unk10(0.0001f),
    unk14(0.001f),
    unk88(FLT_MIN),
    unk8C(0),
    unk9C(0),
    unkD0(false)
{
}
