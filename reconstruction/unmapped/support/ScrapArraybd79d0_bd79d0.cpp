// Source exposure: mixed (the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0), with an element that destroys its own members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd79d0 ScrapArraybd79d0::~ScrapArraybd79d0
// CI hash: 0xbd79d0 ??1ScrapArraybd79d0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0.cpp).
#include "ScrapArraybd79d0_bd79d0.h"

// Destroys every element, returns the buffer to its heap and clears the count.
ScrapArraybd79d0::~ScrapArraybd79d0()
{
    Elementbd79d0* element = static_cast<Elementbd79d0*>(data);
    if (element) {
        if (std::uint32_t count = size) {
            std::size_t remaining = count;
            do {
                element->~Elementbd79d0();
                ++element;
                --remaining;
            } while (remaining);
        }
        Free();
        size = 0;
    }
}
