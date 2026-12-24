// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through InlineText1271510.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140b900 InlineText_140b900::Assign
// CI hash: 0x140b900 ?Assign@InlineText_140b900@@QEAAXPEBD_K@Z
// Adapted bodies: none.
#include "InlineText_140b900.h"

// Empties the text, keeping any heap block it has, and then appends a_count characters of a_text.
void InlineText_140b900::Assign(const char* a_text, unsigned __int64 a_count)
{
    length = 0;
    inlineText[0] = 0;
    heapEnd = heapBegin;
    Append(a_text, a_count);
}
