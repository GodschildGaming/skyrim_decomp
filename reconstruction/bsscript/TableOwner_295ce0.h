// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community declarations through Key297aa0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TableOwner_295ce0, unk00, table: GUESS(low) STANDIN
// BSTScatterTableBase, Key297aa0, Value297aa0, DestroyEntry297aa0: from bsscript/Key297aa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Key297aa0.h"

// Owns a hash table and empties it before the table goes.
class TableOwner_295ce0
{
public:
    ~TableOwner_295ce0();

    std::uint64_t unk00;  // 00
    BSTScatterTableBase<Key297aa0, Value297aa0> table;  // 08
};
static_assert(offsetof(TableOwner_295ce0, table) == 0x08, "table offset");
