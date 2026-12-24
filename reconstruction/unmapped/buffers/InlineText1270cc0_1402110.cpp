// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1402110 InlineText1270cc0_1402110::Assign
// CI hash: 0x1402110 ?Assign@InlineText1270cc0_1402110@@QEAAXPEBD_K@Z
// Adapted bodies: the shape of its twin 0x1384dc0 in InlineText1318560_1384dc0.cpp (same change).
#include "InlineText1270cc0_1402110.h"

// Drops the present text and takes the given one; a heap block is kept for reuse.
void InlineText1270cc0_1402110::Assign(const char* a_text, unsigned __int64 a_count)
{
    length = 0;
    inlineText[0] = 0;
    heapEnd = heapBegin;
    Append(a_text, a_count);
}
