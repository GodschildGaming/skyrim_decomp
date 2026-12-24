// Source exposure: mixed (the pinned image listing; sibling game-code declarations through the included BSSimpleList_3cb240.h, fo4-private@1b765c70).
// Code origin: original reconstruction from the pinned image listing; the list class comes from the merged header.
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// g_list31e0538: GUESS(low); named after its address, what the items are is not worked out here
#pragma once

#include "BSSimpleList_3cb240.h"

// The functions at 0x3bbb40, 0x3c1570 and 0x3cbca0 use this list.
// The merged StaticObjectWrappers.h names the same address StaticData31e0538, as storage without a type.
extern BSSimpleList<Unk3cb240Item*> g_list31e0538;
