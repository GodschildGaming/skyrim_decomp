// Source exposure: mixed (community headers; the pinned image listing; through NiPointer.h, the Fallout 3 and FNV sibling bodies).
// Code origin: original reconstruction from the pinned image listing; the element destructor is that of the included NiPointer, adapted there from the siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71bf50 Obj71bf50::~Obj71bf50
// Adapted bodies: none
// CI hash: 0x71bf50 ??1Obj71bf50@@QEAA@XZ
#include "Obj71bf50.h"

// Destroys the elements in order, then frees the block.
Obj71bf50::~Obj71bf50()
{
    if (data) {
        Element71bf50* item = static_cast<Element71bf50*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~Element71bf50();
            ++item;
        }
        Free();
        size = 0;
    }
}
