// Source exposure: mixed (community declarations through the array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the storage and the count come from the merged array header.
// SPDX-License-Identifier: CC0-1.0
// 0x71c0f0 ScrapArray_71c0f0::~ScrapArray_71c0f0
// CI hash: 0x71c0f0 ??1ScrapArray_71c0f0@@QEAA@XZ
// Adapted bodies: none.
#include "ScrapArray_71c0f0.h"

// Destroys the elements in order, then gives the storage back.
ScrapArray_71c0f0::~ScrapArray_71c0f0()
{
    Element71c0f0* element = static_cast<Element71c0f0*>(data);
    if (element) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element71c0f0();
            ++element;
        }
        Free();
        size = 0;
    }
}
