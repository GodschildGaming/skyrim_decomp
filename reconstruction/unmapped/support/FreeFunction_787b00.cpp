// Source exposure: mixed (community headers; the pinned image listing; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x787b00 Function787b00
// CI hash: 0x787b00 ?Function787b00@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_787b00.h"

// Drops every held reference and empties the global list.
void Function787b00()
{
    if (g_references3245540.QBuffer()) {
        g_references3245540.DestroyElements();
        g_references3245540.iSize = 0;
    }
}
