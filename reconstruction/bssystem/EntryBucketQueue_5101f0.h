// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainChunk, BGSBtrDB, BGSBtrDB::DBTraits: SYMBOLS(tesv-2013-map); the last two are declared in the included header
// BtrEntry: GUESS(low)
// The instance is chosen by its place among the functions of BGSTerrainChunk and BGSBtrDB; the map lists this queue of two buckets for BGSTerrainChunk.obj
#pragma once

#include "../skyrim_shared/world/BGSBtrDB_5047f0.h"
#include "EntryBucketQueue_5046a0.h"

class BGSTerrainChunk;

using BtrEntry = BSResource::Entry<
    BGSTerrainChunk*,
    BSResource::EntryDBTraits<BGSBtrDB::DBTraits, BSResource::EntryDB<BGSBtrDB::DBTraits>>::CArgs>;
