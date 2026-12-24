// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: adapted from the merged twin bshavok/hkBinaryTagfileReader_c68400.cpp (0xc68400) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fdb20 HavokStreambufReader_3fdb20::HavokStreambufReader_3fdb20
// CI hash: 0x3fdb20 ??0HavokStreambufReader_3fdb20@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xc68400 (reconstruction/bshavok/hkBinaryTagfileReader_c68400.cpp).
#include "HavokStreambufReader_3fdb20.h"

// Starts with one reference and with the size value for which the deleting destructor uses the class size.
HavokStreambufReader_3fdb20::HavokStreambufReader_3fdb20()
{
    memSizeAndFlags = 0xFFFF;
    referenceCount = 1;
}
