// Source exposure: binary-analysis (the pinned image listing); template from the compiler's standard headers.
// Code origin: adapted from the matched twin 0x10f9c0 (reconstruction/std/Std_pqueue_std__string_10c9a0.cpp): one explicit instantiation of a standard template, over a stand-in element type.
// SPDX-License-Identifier: CC0-1.0
// NamedValue_a78f30, name, unk20, unk24: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>
#include <string>

// guess: an element of a vector, with a string first; the vector's move loop copies the last two values one by one.
struct NamedValue_a78f30
{
    std::string   name;   // 00
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(NamedValue_a78f30) == 0x28, "NamedValue_a78f30 size");
