// Source exposure: mixed (community declarations; the pinned image listing; sibling source).
// Code origin: SetSize follows Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), the same routine for an array of pointers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTPrimitiveArray::SetSize, from Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), which is shaped like the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759
// 0xeee3f0 NiTPrimitiveArray<std::uint32_t>::SetSize
// CI hash: 0xeee3f0 ?SetSize@?$NiTPrimitiveArray@I@@QEAAXI@Z
#include "NiTPrimitiveArray_eee3f0.h"

// Resizes an array of 32-bit numbers. That the values are unsigned is a guess.
template void NiTPrimitiveArray<std::uint32_t>::SetSize(std::uint32_t);
