// Source exposure: mixed (the pinned image listing; community headers through the included header; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8093e0 OwningArray18d580<HitEntryOwner8093e0>::Reset
// CI hash: 0x8093e0 ?Reset@?$OwningArray18d580@UHitEntryOwner8093e0@@@@QEAAX_N@Z
// Adapted bodies: none
#include "HitEntryOwner8093e0.h"

// Deletes the entries of an array of hits, and with a_release also frees its storage; the body is in the template.
template void OwningArray18d580<HitEntryOwner8093e0>::Reset(bool a_release);
