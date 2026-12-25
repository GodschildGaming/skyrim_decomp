// Source exposure: mixed (the pinned image listing; the fo4-private sibling through the merged twin BGSConstructCellBlocksMap_1f9670).
// Code origin: adapted from the merged unit skyrim_shared/forms/BGSConstructCellBlocksMap_1f9670.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSConstructFormsInAllFilesMap.cpp:146
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x42a740 Owner42a740::~Owner42a740
// CI hash: 0x42a740 ??1Owner42a740@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1f9670 (reconstruction/skyrim_shared/forms/BGSConstructCellBlocksMap_1f9670.cpp)
#include "Owner42a740_42a740.h"

// Clears the entries and keeps the storage, which the table's own destructor then frees.
Owner42a740::~Owner42a740()
{
    EntryFunctor42a740 functor;
    ClearTable_4297f0(&table, functor, false);
}
