// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the result is the address of a member at a higher offset, not the argument lowered by a constant.
// SPDX-License-Identifier: CC0-1.0
// 0x128630 Function128630
// CI hash: 0x128630 ?Function128630@@YAPEA_KPEBXPEAUNode128630@@@Z
// Adapted bodies: the compared body, from its twin 0xaa3a60 (unmapped/support/FreeFunction_aa3a60.cpp).
#include "FreeFunction_128630.h"

// Returns the address of the member at 20 of the second argument; the first argument is not read.
std::uint64_t* Function128630(const void* a_unused, Node128630* a_node)
{
    return &a_node->unk20;
}
