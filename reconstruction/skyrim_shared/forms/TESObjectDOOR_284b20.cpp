// Source exposure: mixed (community headers; sibling game-code names and body, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append step it calls is adapted from the sibling BSTArray::Add body, through reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x284b20 TESObjectDOOR::Function284b20
// CI hash: 0x284b20 ?Function284b20@TESObjectDOOR@@QEAAXPEAVTESForm@@@Z
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); the body stands in reconstruction/bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h.
#include "TESObjectDOOR_284b20.h"

#include "../../bscore/AutoMemContext.h"

// Adds an interior cell or a worldspace to the random teleport destinations, once.
void TESObjectDOOR::Function284b20(TESForm* a_space)
{
    AutoMemContext context(kRandomTeleportContext);
    if (!a_space) {
        return;
    }
    // Only interior cells and worldspaces are listed.
    switch (a_space->formType) {
    case kFormTypeCell:
        if (!(static_cast<TESObjectCELL*>(a_space)->cellFlags & kCellInterior)) {
            return;
        }
        break;
    case kFormTypeWorldSpace:
        break;
    default:
        return;
    }

    auto&               spaces = randomTeleports;
    std::uint32_t       found = kNoTeleportIndex;
    const std::uint32_t count = spaces.iSize;
    for (std::uint32_t i = 0; i < count && found == kNoTeleportIndex; ++i) {
        if (static_cast<TESForm**>(spaces.QBuffer())[i] == a_space) {
            found = i;
        }
    }
    if (found == kNoTeleportIndex) {
        spaces.Add(a_space);
    }
}
