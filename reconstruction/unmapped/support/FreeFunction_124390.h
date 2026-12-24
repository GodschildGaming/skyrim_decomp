// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the result is the address of a member at a higher offset, not the argument lowered by a constant.
// SPDX-License-Identifier: CC0-1.0
// Function124390, Node124390, unk00, unk20, a_unused, a_node: GUESS(low) STANDIN; guess: the object is a tree node of the standard library with its value at 20
#pragma once

#include <cstddef>
#include <cstdint>

struct Node124390
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(Node124390, unk20) == 0x20, "Node124390::unk20 offset");

std::uint64_t* Function124390(const void* a_unused, Node124390* a_node);  // compared: 0x124390
