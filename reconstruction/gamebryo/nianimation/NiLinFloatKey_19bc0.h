// Source exposure: mixed (the listing of the pinned image; names from the Fallout 4 symbol file through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLinFloatKey: SYMBOLS(fo4-pdb); declared in the included merged header
// g_floatKeys_31cf0e0: GUESS(low)
#pragma once

#include "NiAnimationKey.h"

// guess: the key class; NiLinFloatKey::CreateArray at 0xf909e0 builds its elements with the same constructor and
// destructor, which the compiler may have shared with other key classes of the same layout.
extern NiLinFloatKey g_floatKeys_31cf0e0[6302];  // 0x31cf0e0
