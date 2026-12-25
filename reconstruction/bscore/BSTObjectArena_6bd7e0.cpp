// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:373
// 0x6bd7e0 BSTObjectArena::Clear
// CI hash: 0x6bd7e0 ?Clear@?$BSTObjectArena@VHandle6bd7e0@@UBSTObjectArenaHeapAlloc@@$0BA@@@QEAAX_N@Z
// Adapted bodies: the function and its two helpers follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTObjectArena_6bd7e0.h"

template void BSTObjectArena<Handle6bd7e0, BSTObjectArenaHeapAlloc, 16>::Clear(bool a_freePages);
