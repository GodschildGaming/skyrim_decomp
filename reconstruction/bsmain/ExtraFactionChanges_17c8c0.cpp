// Source exposure: mixed (binary-analysis of the pinned image listing; community headers through bscore/BSTArray.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17c8c0 ExtraFactionChanges_17c8c0 (scalar deleting destructor)
// CI hash: 0x17c8c0 ??_GExtraFactionChanges_17c8c0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "ExtraFactionChanges_17c8c0.h"

// The constructor is not compared: it is defined so that this unit emits the vftable and with it
// the deleting destructor, which empties the faction array.
ExtraFactionChanges_17c8c0::ExtraFactionChanges_17c8c0()
{
}
