// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through InlineText12ae090.h).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x140b900 (unmapped/buffers/InlineText_140b900.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1411bb0 InlineText_1411bb0::Assign
// CI hash: 0x1411bb0 ?Assign@InlineText_1411bb0@@QEAAXPEBD_K@Z
// Adapted bodies: the compared body, from its twin 0x140b900 (unmapped/buffers/InlineText_140b900.cpp, same change).
#include "InlineText_1411bb0.h"

// Empties the text, keeping any heap block it has, and then appends a_count characters of a_text.
void InlineText_1411bb0::Assign(const char* a_text, unsigned __int64 a_count)
{
    length = 0;
    inlineText[0] = 0;
    heapEnd = heapBegin;
    Append(a_text, a_count);
}
