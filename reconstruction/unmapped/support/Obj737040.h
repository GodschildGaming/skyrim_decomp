// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its iterator and its append come from reconstruction/bsshader/ShadowSceneNode.h, which credits its own sibling declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj737040, Obj737040::unk00, Obj737040::names, Obj737040::HasName, Obj737040::AddName, Obj737040::AddNameIfMissing, a_name: GUESS(low)
// BSTArray, BSTArrayIterator, BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through reconstruction/bsshader/ShadowSceneNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString_eb1040.h"
#include "../../bsshader/ShadowSceneNode.h"

// A partial view of an object that keeps a list of pooled strings.
class Obj737040
{
public:
    bool HasName(const BSFixedString& a_name);  // compared: 0x737040
    void AddName(const BSFixedString& a_name);  // compared: 0x7370c0

    // Appends the string unless the list already holds it; both callers contain a copy.
    void AddNameIfMissing(const BSFixedString& a_name)
    {
        bool missing = true;
        for (BSTArrayIterator<BSFixedString> it = names.begin(); missing && it != names.end(); ++it) {
            missing = (*it).entry != a_name.entry;
        }
        if (missing) {
            names.Add(a_name);
        }
    }

    std::uint8_t unk00[0x60];       // 00
    BSTArray<BSFixedString> names;  // 60
};
static_assert(offsetof(Obj737040, names) == 0x60, "the list sits at 0x60");
