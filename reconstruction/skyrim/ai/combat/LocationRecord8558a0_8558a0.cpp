// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8558a0 LocationRecord8558a0::ctor
// CI hash: 0x8558a0 ??0LocationRecord8558a0@@QEAA@XZ
// 0x857fd0 BSTArray<LocationRecord8558a0>::ConstructRange
// CI hash: 0x857fd0 ?ConstructRange@?$BSTArray@ULocationRecord8558a0@@@@QEAAXII@Z
// Adapted bodies: the loop, from the twin 0x8dd9a0 (reconstruction/unmapped/support/FreeFunction_8dd9a0.cpp)
#include "LocationRecord8558a0_8558a0.h"

// Starts without a place and with a zero value.
LocationRecord8558a0::LocationRecord8558a0() :
    unk18(0.0f)
{
}

// The code that grows the array (in 0x857470 and 0x8581a0) calls this for the elements it adds.
template void BSTArray<LocationRecord8558a0>::ConstructRange(std::uint32_t a_first, std::uint32_t a_count);
