// Source exposure: mixed (the merged header it includes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ElementBlock_8e7950, Construct, Element_8e7950, Element_8e7950::Element_8e7950, position, unk30, unk34, unk38, unk3C, elements, element, i, a_index, a_count: GUESS(low) STANDIN
// Object11b65c0: declared and labelled in the included merged Object11b65c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object11b65c0.h"

// An element that starts out empty.
struct Element_8e7950
{
    Element_8e7950() : unk30(0), unk38(0) {}

    Object11b65c0 position;  // 00
    std::uint32_t unk30;     // 30
    std::uint32_t unk34;     // 34
    std::uint32_t unk38;     // 38
    std::uint32_t unk3C;     // 3C
};
static_assert(offsetof(Element_8e7950, unk30) == 0x30, "Element_8e7950::unk30 offset");
static_assert(offsetof(Element_8e7950, unk38) == 0x38, "Element_8e7950::unk38 offset");
static_assert(sizeof(Element_8e7950) == 0x40, "Element_8e7950 size");

// Raw storage that the elements are built in.
class ElementBlock_8e7950
{
public:
    void Construct(std::uint32_t a_index, std::uint32_t a_count);

    Element_8e7950* elements;  // 00
};
