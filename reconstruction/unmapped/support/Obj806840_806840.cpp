// Source exposure: mixed (sibling game-code names and body, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append step it calls is adapted from the sibling BSTArray::Add body, through reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: CC0-1.0
// 0x806840 Obj806840::Function806840
// CI hash: 0x806840 ?Function806840@Obj806840@@QEAAXPEAUItem806840@@@Z
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); the body stands in reconstruction/bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h.
#include "Obj806840_806840.h"

// Appends the item to the list, if there is one.
void Obj806840::Function806840(Item806840* a_item)
{
    if (a_item) {
        items.Add(a_item);
    }
}
