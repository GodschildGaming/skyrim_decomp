// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7bd30 Functiona7bd30
// Adapted bodies: none
#include "FreeFunction_a7bd30.h"

// Initializes a_node flags, zeroes its three pointers, stores sign-extended a_key, and returns a_node.
Node_a7bd30* Functiona7bd30(Node_a7bd30* a_node, std::int32_t a_key)
{
    *reinterpret_cast<std::uint8_t*>(&a_node->flags08) = 1u;
    a_node->flags08 &= ~0x100u;
    a_node->ptr10 = nullptr;
    a_node->ptr18 = nullptr;
    a_node->ptr20 = nullptr;
    a_node->key00 = a_key;
    return a_node;
}
