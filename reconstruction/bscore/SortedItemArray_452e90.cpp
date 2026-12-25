// Source exposure: mixed (the pinned image listing and its RTTI; the search follows the accepted bscore/BSTSortedArray_4dbe50.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x452e90 SortedItemArray_452e90<ObjectListItem, ItemOrder452e90>::Insert
// CI hash: 0x452e90 ?Insert@?$SortedItemArray_452e90@VObjectListItem@@UItemOrder452e90@@@@QEAAXAEBVObjectListItem@@@Z
// 0x452fb0 SortedItemArray_452e90<ObjectListItem, ItemOrder452fb0>::Insert
// CI hash: 0x452fb0 ?Insert@?$SortedItemArray_452e90@VObjectListItem@@UItemOrder452fb0@@@@QEAAXAEBVObjectListItem@@@Z
// Adapted bodies: none.
#include "SortedItemArray_452e90.h"

// The two arrays whose insertion the image keeps out of line; the body is in the template.
template void SortedItemArray_452e90<ObjectListItem, ItemOrder452e90>::Insert(const ObjectListItem&);
template void SortedItemArray_452e90<ObjectListItem, ItemOrder452fb0>::Insert(const ObjectListItem&);
