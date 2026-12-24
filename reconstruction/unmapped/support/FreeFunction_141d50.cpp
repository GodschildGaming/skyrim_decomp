// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11b190 (unmapped/wrappers/FreeFunction_11b190); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// 0x141d50 Function141d50
// CI hash: 0x141d50 ?Function141d50@@YAXPEA_KPEB_K@Z
// Adapted bodies: the compared body, from its twin 0x11b190 (unmapped/wrappers/FreeFunction_11b190.cpp).
#include "FreeFunction_141d50.h"

// Copies one 64-bit value.
void Function141d50(std::uint64_t* a_target, const std::uint64_t* a_source)
{
    *a_target = *a_source;
}
