// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations; the merged unit 0x544790).
// Code origin: Stamped as a twin of 0x544790 (unmapped/support/Function_544790): statement order copied; the storage classes come from bscore/BSTArray.h and the element type is read from this function's listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5278b0 SmallArray_5278b0::~SmallArray_5278b0
// CI hash: 0x5278b0 ??1SmallArray_5278b0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x544790 (unmapped/support/Function_544790.cpp).
#include "SmallArray_5278b0.h"

// Destroys the elements in order, frees the storage and clears the count.
SmallArray_5278b0::~SmallArray_5278b0()
{
    if (GetData()) {
        const std::uint32_t count = size;
        Element5278b0* element = static_cast<Element5278b0*>(GetData());
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element5278b0();
            ++element;
        }
        Free();
        size = 0;
    }
}
