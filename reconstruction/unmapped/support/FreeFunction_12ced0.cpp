// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11b190 (unmapped/wrappers/FreeFunction_11b190); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// 0x12ced0 Function12ced0
// CI hash: 0x12ced0 ?Function12ced0@@YAXPEA_KPEB_K@Z
// Adapted bodies: the compared body, from its twin 0x11b190 (unmapped/wrappers/FreeFunction_11b190.cpp).
#include "FreeFunction_12ced0.h"

// Copies one 64-bit value.
void Function12ced0(std::uint64_t* a_target, const std::uint64_t* a_source)
{
    *a_target = *a_source;
}
