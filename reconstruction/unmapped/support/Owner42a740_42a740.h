// Source exposure: mixed (the pinned image listing; the fo4-private sibling through the merged twin BGSConstructCellBlocksMap_1f9670).
// Code origin: adapted from the merged unit skyrim_shared/forms/BGSConstructCellBlocksMap_1f9670.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSConstructFormsInAllFilesMap.cpp:146
// Owner42a740::~Owner42a740: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through skyrim_shared/forms/BGSConstructCellBlocksMap_1f9670.cpp
// Owner42a740, EntryFunctor42a740: GUESS(low) STANDIN
// ClearTable_4297f0, table, unk00, a_table, a_functor, a_free: GUESS(low)
// Owner_42a470: from unmapped/support/Owner_42a470.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner_42a470.h"

struct EntryFunctor42a740
{
};

void ClearTable_4297f0(Owner_42a470* a_table, EntryFunctor42a740& a_functor, bool a_free);  // callee at 0x4297f0

class Owner42a740
{
public:
    ~Owner42a740();  // compared: 0x42a740

    std::uint64_t unk00;  // 00
    Owner_42a470  table;  // 08
};
static_assert(offsetof(Owner42a740, table) == 0x8, "Owner42a740::table offset");
