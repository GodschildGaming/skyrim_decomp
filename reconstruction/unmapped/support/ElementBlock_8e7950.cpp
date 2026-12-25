// Source exposure: mixed (the merged header it includes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e7950 ElementBlock_8e7950::Construct
// CI hash: 0x8e7950 ?Construct@ElementBlock_8e7950@@QEAAXII@Z
// Adapted bodies: none.
#include "ElementBlock_8e7950.h"

#include <new>

// Builds a run of empty elements from the given index on.
void ElementBlock_8e7950::Construct(std::uint32_t a_index, std::uint32_t a_count)
{
    Element_8e7950* element = &elements[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
        new (element) Element_8e7950();
    }
}
