// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x5331e0.
// SPDX-License-Identifier: CC0-1.0
// Obj1117c0, Obj1117c0::Function1117c0, Element1117c0, data, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

// guess: the contents are unknown; only the size follows from the function.
struct Element1117c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element1117c0) == 0x28, "Element1117c0 size");

class Obj1117c0
{
public:
    Element1117c0& Function1117c0(std::uint32_t a_index);

    Element1117c0* data;  // 00
};
