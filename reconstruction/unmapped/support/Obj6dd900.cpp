// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dd900 Obj6dd900::~Obj6dd900
// CI hash: 0x6dd900 ??1Obj6dd900@@QEAA@XZ
// Adapted bodies: none
#include "Obj6dd900.h"

// Releases the elements before the array gives its storage back.
Obj6dd900::~Obj6dd900()
{
    Clear();
}
