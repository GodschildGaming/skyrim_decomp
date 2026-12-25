// Source exposure: mixed (sibling game-code names and body, through the included header; community headers; the pinned image listing).
// Code origin: the element is original from the pinned image listing; the array and its body are those of the included header; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element148d3d0, object, Function630200, a_object: GUESS(low) STANDIN; the counted object behind the element is only known by the function that gives up a reference
// BSTArray, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// DestructItems, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#pragma once

#include <cstdint>

#include "BSTArray_5adaf0.h"

// Gives up one reference to a_object, which may be null; the last one destroys it.
void Function630200(void* a_object);  // callee at 0x630200

// An array element that holds a reference to a counted object.
struct Element148d3d0
{
    ~Element148d3d0() { Function630200(object); }

    void* object;  // 00
};
static_assert(sizeof(Element148d3d0) == 0x08, "Element148d3d0 size");
