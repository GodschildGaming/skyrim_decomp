// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community declarations through Key1fd7f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TableOwner_1f8cc0, unk00, table: GUESS(low) STANDIN
// BSTScatterTableBase, Key1fd7f0, Value1fd7f0, DestroyEntry1fd7f0: from bsscript/Key1fd7f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Key1fd7f0.h"

// Owns a hash table and empties it before the table goes.
class TableOwner_1f8cc0
{
public:
    ~TableOwner_1f8cc0();

    std::uint64_t unk00;  // 00
    BSTScatterTableBase<Key1fd7f0, Value1fd7f0> table;  // 08
};
static_assert(offsetof(TableOwner_1f8cc0, table) == 0x08, "table offset");
