// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737040 Obj737040::HasName
// 0x7370c0 Obj737040::AddName
// CI hash: 0x737040 ?HasName@Obj737040@@QEAA_NAEBVBSFixedString@@@Z
// CI hash: 0x7370c0 ?AddName@Obj737040@@QEAAXAEBVBSFixedString@@@Z
// Adapted bodies: BSTArray::Add, through reconstruction/bsshader/ShadowSceneNode.h; included, not copied.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Obj737040.h"

// Returns whether the list holds the string.
bool Obj737040::HasName(const BSFixedString& a_name)
{
    bool found = false;
    for (BSTArrayIterator<BSFixedString> it = names.begin(); !found && it != names.end(); ++it) {
        found = a_name.entry == (*it).entry;
    }
    return found;
}

// Appends the string unless the list already holds it.
void Obj737040::AddName(const BSFixedString& a_name)
{
    AddNameIfMissing(a_name);
}
