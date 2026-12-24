// Source exposure: mixed (the pinned image listing; community declarations through Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe4980 g_archivesByType33017f0 (initializer)
// CI hash: 0xe4980 ??__Eg_archivesByType33017f0@@YAXXZ
// 0x17b19a0 g_archivesByType33017f0 (teardown)
// CI hash: 0x17b19a0 ??__Fg_archivesByType33017f0@@YAXXZ
// Adapted bodies: none.
#include "Archive_e4980.h"

// guess: the open archive for each archive type; 0xeb5830 takes the first index from bit 31 of the offset in a file entry.
NiPointer<Archive> g_archivesByType33017f0[2][9] = { { nullptr } };
