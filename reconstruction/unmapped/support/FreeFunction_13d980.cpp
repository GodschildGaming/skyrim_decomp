// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11b190 (unmapped/wrappers/FreeFunction_11b190); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// 0x13d980 Function13d980
// CI hash: 0x13d980 ?Function13d980@@YAXPEA_KPEB_K@Z
// Adapted bodies: the compared body, from its twin 0x11b190 (unmapped/wrappers/FreeFunction_11b190.cpp).
#include "FreeFunction_13d980.h"

// Copies one 64-bit value.
void Function13d980(std::uint64_t* a_target, const std::uint64_t* a_source)
{
    *a_target = *a_source;
}
