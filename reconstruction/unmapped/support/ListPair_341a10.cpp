// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x341a10 ListPair_341a10::~ListPair_341a10
// CI hash: 0x341a10 ??1ListPair_341a10@@QEAA@XZ
// Adapted bodies: none.
#include "ListPair_341a10.h"

// Empties both lists and frees the block.
ListPair_341a10::~ListPair_341a10()
{
    Clear341ed0();
    Clear341fd0();
    if (marker) {
        delete marker;
    }
}
