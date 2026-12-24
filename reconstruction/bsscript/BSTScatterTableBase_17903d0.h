// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, BSTScatterTableBase::~BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map); declared in the included merged headers
// g_table20b3c60: GUESS(low); the merged BGSSoundDescriptorForm_559ad0.cpp names the same global g_table1e73b0
#pragma once

#include "BSTScatterTableBase_9bb380.h"
#include "Key1e7540.h"

// noexcept: as the included template declares it; its compared cleanup terminates if the release unwinds
template <> void BSTScatterTableBase<Key1e7540, Value1e7540>::KillTable() noexcept;

// Destroys every entry and frees the storage.
template <>
inline BSTScatterTableBase<Key1e7540, Value1e7540>::~BSTScatterTableBase()
{
    KillTable();
}

extern BSTScatterTableBase<Key1e7540, Value1e7540> g_table20b3c60;
