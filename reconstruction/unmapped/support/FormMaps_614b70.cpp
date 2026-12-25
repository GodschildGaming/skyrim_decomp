// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FormMaps_614b70::Clear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x614b70 FormMaps_614b70::Clear
// CI hash: 0x614b70 ?Clear@FormMaps_614b70@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:1238
// Adapted bodies: FormMaps_614b70::Clear.
#include "FormMaps_614b70.h"

// The numbering starts over, with form zero first.
void FormMaps_614b70::Clear()
{
    byForm.Clear(DropValue_614b70, true);
    byIndex.Clear(DropValue_614b70, true);
    nextIndex = 0;
    Add(0);
}
