// Source exposure: mixed (the pinned image listing; through the shared headers, CommonLibSSE-NG declarations and the names they label).
// Code origin: adapted from the merged twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0), with an element that destroys its own members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14995c0 ScrapArray14995c0::~ScrapArray14995c0
// CI hash: 0x14995c0 ??1ScrapArray14995c0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0.cpp).
#include "ScrapArray14995c0_14995c0.h"

// Destroys every element, returns the buffer to its heap and clears the count.
ScrapArray14995c0::~ScrapArray14995c0()
{
    Element14995c0* element = static_cast<Element14995c0*>(data);
    if (element) {
        if (std::uint32_t count = size) {
            std::size_t remaining = count;
            do {
                element->~Element14995c0();
                ++element;
                --remaining;
            } while (remaining);
        }
        Free();
        size = 0;
    }
}
