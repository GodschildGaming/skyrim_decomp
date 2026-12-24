// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the result is the address of a member at a higher offset, not the argument lowered by a constant.
// SPDX-License-Identifier: CC0-1.0
// Function1140f0, Node1140f0, unk00, unk20, a_unused, a_node: GUESS(low) STANDIN; guess: the object is a tree node of the standard library with its value at 20
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1140f0
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(Node1140f0, unk20) == 0x20, "Node1140f0::unk20 offset");

std::uint64_t* Function1140f0(const void* a_unused, Node1140f0* a_node);  // compared: 0x1140f0
