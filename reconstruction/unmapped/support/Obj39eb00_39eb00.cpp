// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x39eb00 Obj39eb00::ConstructElements
// CI hash: 0x39eb00 ?ConstructElements@Obj39eb00@@QEAAXII@Z
#include "Obj39eb00_39eb00.h"

#include <new>

// Default builds a_count elements from a_index on.
void Obj39eb00::ConstructElements(std::uint32_t a_index, std::uint32_t a_count)
{
    Index39eb00* element = data + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (element) Index39eb00;
        ++element;
    }
}
