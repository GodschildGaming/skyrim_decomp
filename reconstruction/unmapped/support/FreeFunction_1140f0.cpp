// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the result is the address of a member at a higher offset, not the argument lowered by a constant.
// SPDX-License-Identifier: CC0-1.0
// 0x1140f0 Function1140f0
// CI hash: 0x1140f0 ?Function1140f0@@YAPEA_KPEBXPEAUNode1140f0@@@Z
// Adapted bodies: the compared body, from its twin 0xaa3a60 (unmapped/support/FreeFunction_aa3a60.cpp).
#include "FreeFunction_1140f0.h"

// Returns the address of the member at 20 of the second argument; the first argument is not read.
std::uint64_t* Function1140f0(const void* a_unused, Node1140f0* a_node)
{
    return &a_node->unk20;
}
