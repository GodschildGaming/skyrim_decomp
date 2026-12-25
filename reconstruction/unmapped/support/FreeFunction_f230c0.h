// Source exposure: mixed (sibling source fnv_decomp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the helpers SetSize and SetAt and the compared grow-and-store function are adapted from the
// sibling array template listed in the .cpp; stand-in types and other names are ours. The shape follows the merged unit unmapped/support/FreeFunction_f6a790.
// Labels: v2
// Function156aca0: GUESS(low); the allocator reads a 32-bit byte count
// Function156ad00: GUESS(low); the merged unit of 0x156ad00 keeps it as a static of a stand-in class
// Functionf230c0, Arrayf230c0, a_this, a_index, a_element, a_size, a_memory, vftable, base, maxSize, size, elemCount, growBy: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// A growing array of pointers.
struct Arrayf230c0
{
    void*         vftable;   // 00
    void**        base;      // 08
    std::uint16_t maxSize;   // 10
    std::uint16_t size;      // 12
    std::uint16_t elemCount; // 14
    std::uint16_t growBy;    // 16
};

// Presumably allocates a block.
void* Function156aca0(std::uint32_t a_size);  // callee at 0x156aca0

// Presumably frees such a block.
void Function156ad00(void* a_memory);  // callee at 0x156ad00

std::uint32_t Functionf230c0(Arrayf230c0* a_this, std::uint32_t a_index, void* const& a_element);
