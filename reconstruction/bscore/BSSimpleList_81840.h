// Source exposure: mixed (the pinned image listing; sibling game-code declarations through the included BSSimpleList_442c60.h, fo4-private@1b765c70).
// Code origin: original reconstruction from the pinned image listing; the list class comes from the merged header The form of the unit follows this author's own unit for 0x1fae0, bscore/BSSimpleList_1fae0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// g_list31e7740: GUESS(low); named after its address, what the items are is not worked out here
#pragma once

#include "BSSimpleList_442c60.h"

// The functions at 0x441930, 0x441af0 and 0x441cb0 use this list.
// The merged StaticObjectWrappers.h names the same address StaticData31e7740, as storage without a type.
extern BSSimpleList<Unk442c60Item*> g_list31e7740;
