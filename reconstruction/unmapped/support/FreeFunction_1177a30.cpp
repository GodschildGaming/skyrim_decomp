// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1177a30 Function1177a30
// CI hash: 0x1177a30 ?Function1177a30@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1177a30.h"

// Returns the storage of a block to the game heap.
void Function1177a30(void* a_block)
{
    Block_1177a30::operator delete(a_block);
}
