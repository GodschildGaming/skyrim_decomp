// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; Fallout 4 symbol-file names and layout hints).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc5b960 hkDataWorldDict_c5b960::~hkDataWorldDict_c5b960
// CI hash: 0xc5b960 ??1hkDataWorldDict_c5b960@@UEAA@XZ
// Adapted bodies: none.
#include "hkDataWorldDict_c5b960.h"

// Deletes the object tracker and everything it keeps.
hkDataWorldDict_c5b960::~hkDataWorldDict_c5b960()
{
    delete m_tracker;
}
