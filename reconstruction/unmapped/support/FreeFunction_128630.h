// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the result is the address of a member at a higher offset, not the argument lowered by a constant.
// SPDX-License-Identifier: CC0-1.0
// Function128630, Node128630, unk00, unk20, a_unused, a_node: GUESS(low) STANDIN; guess: the object is a tree node of the standard library with its value at 20
#pragma once

#include <cstddef>
#include <cstdint>

struct Node128630
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(Node128630, unk20) == 0x20, "Node128630::unk20 offset");

std::uint64_t* Function128630(const void* a_unused, Node128630* a_node);  // compared: 0x128630
