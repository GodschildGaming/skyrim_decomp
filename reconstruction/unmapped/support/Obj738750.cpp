// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x738750 Obj738750::~Obj738750
// CI hash: 0x738750 ??1Obj738750@@QEAA@XZ
// Adapted bodies: none
#include "Obj738750.h"

// Empties both arrays before they give their storage back.
Obj738750::~Obj738750()
{
    unk30.Clear();
    unk48.Clear();
}
