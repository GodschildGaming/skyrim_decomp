// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x15a6ad0 (unmapped/support/FreeFunction_15a6ad0), as one template for three element types
// SPDX-License-Identifier: CC0-1.0
// ResizeArray, ResizeArray::Construct, ResizeArray::ConstructInPlace, ResizeArray::Resize, Element29e120, Element39ee30, Element1006fe0, a_start, a_count, a_newSize, element, i, ok, x, y, z, unk00, unk04, unk08, index: GUESS(low) STANDIN; the classes that own the arrays are unknown, and the merged units for the three Construct copies (0x29cf30, 0x39eb40 and 0x1006fa0) declare other owners without the capacity and the size
// BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: from unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../wrappers/BSTArrayResizeConstruct.h"

// Two words that start at zero and a word that starts at 0x7FFF7FFF. guess: that one is a pair of 16-bit values, each at its largest.
struct Element29e120
{
    // Sets the start values.
    Element29e120() : unk00(0), unk04(0), unk08(0x7FFF7FFF) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Element29e120) == 0xC, "Element29e120 size");

// An index and a point; the words between them are left unset.
struct Element39ee30
{
    // Starts with no index and the point at the origin.
    Element39ee30() : index(-1), x(0.0f), y(0.0f), z(0.0f) {}

    std::int32_t index;      // 00
    std::uint32_t unk04[6];  // 04
    float x;                 // 1C
    float y;                 // 20
    float z;                 // 24
};
static_assert(sizeof(Element39ee30) == 0x28, "Element39ee30 size");
static_assert(offsetof(Element39ee30, x) == 0x1C, "Element39ee30::x offset");

// An index and two words.
struct Element1006fe0
{
    // Starts with no index and the words at zero.
    Element1006fe0() : index(-1), unk04(0), unk08(0) {}

    std::int32_t index;   // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Element1006fe0) == 0xC, "Element1006fe0 size");

// The merged array type leaves the element type open.
template <class Element>
struct ResizeArray : BSTArrayHeap
{
    // Default-constructs a_count elements from index a_start; the growing path calls this copy.
    void Construct(std::uint32_t a_start, std::uint32_t a_count);  // callees at 0x29cf30, 0x39eb40 and 0x1006fa0

    // The same work, for storage that is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element* element = static_cast<Element*>(data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Element();
        }
    }

    // Returns false, leaving the size alone, only when the storage could not grow.
    bool Resize(std::uint32_t a_newSize);  // compared: 0x29e120, 0x39ee30, 0x1006fe0
};
static_assert(offsetof(ResizeArray<Element29e120>, data) == 0x0, "ResizeArray::data offset");
static_assert(offsetof(ResizeArray<Element29e120>, capacity) == 0x8, "ResizeArray::capacity offset");
static_assert(offsetof(ResizeArray<Element29e120>, size) == 0x10, "ResizeArray::size offset");
