// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_2_f4.cpp:42
// 0x42c4a0 DestroyEntries<NamedEntry42c4a0>
// CI hash: 0x42c4a0 ??$DestroyEntries@UNamedEntry42c4a0@@@@YAXAEAV?$BSTArray@UNamedEntry42c4a0@@@@_N@Z
// 0x42c550 DestroyEntries<NamedEntry42c550>
// CI hash: 0x42c550 ??$DestroyEntries@UNamedEntry42c550@@@@YAXAEAV?$BSTArray@UNamedEntry42c550@@@@_N@Z
// Adapted bodies: DestroyEntries in the header follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NamedEntry42c4a0.h"

template void DestroyEntries<NamedEntry42c4a0>(BSTArray<NamedEntry42c4a0>& a_array, bool a_release);
template void DestroyEntries<NamedEntry42c550>(BSTArray<NamedEntry42c550>& a_array, bool a_release);
