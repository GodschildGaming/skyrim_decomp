// Source exposure: mixed (other repo units; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x794bf0 ArrayConstruct_794bf0
// CI hash: 0x794bf0 ArrayConstruct_794bf0
// Adapted bodies: none
#include "FreeFunction_794bf0.h"

// Constructs the elements from start on in the array's storage.
extern "C" void __cdecl ArrayConstruct_794bf0(BSTArrayHeap* self, std::uint32_t start, std::uint32_t count)
{
    Element794bf0* element = static_cast<Element794bf0*>(self->data) + start;
    for (std::uint32_t i = 0; i < count; ++i) {
        new (element) Element794bf0;
        ++element;
    }
}
