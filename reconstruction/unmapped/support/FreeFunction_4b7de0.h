// Source exposure: mixed (community headers; CrashLogger PDB names through Obj4b7820.h; the pinned image listing; the sibling parts of the included NiAVObject.h are not used).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Callee4b7de0, a_effect: GUESS(low); the name the caller's unit already declares
// SetLocalPosition4b7de0, ApplyEntry4b7de0, a_node, a_entry, a_x, a_y, a_z: GUESS(low); helpers of the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj4b7820.h"

// Raises each entry's node by the entry's offset and gives it the entry's rotation.
void Callee4b7de0(Obj4b7820* a_effect);  // compared: 0x4b7de0
