// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x42eed0 BSResource::EntryDB_42eed0<BSFaceGenDB::FG::DBTraits>::RemoveEntry
// CI hash: 0x42eed0 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@FG@BSFaceGenDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x42efc0 BSResource::EntryDB_42eed0<BSFaceGenDB::TRI::DBTraits>::RemoveEntry
// CI hash: 0x42efc0 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x509890 BSResource::EntryDB_42eed0<BGSBtoDB::DBTraits>::RemoveEntry
// CI hash: 0x509890 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BGSBtoDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x50f180 BSResource::EntryDB_42eed0<BGSBttDB::DBTraits>::RemoveEntry
// CI hash: 0x50f180 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BGSBttDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x514d10 BSResource::EntryDB_42eed0<BGSBtrDB::DBTraits>::RemoveEntry
// CI hash: 0x514d10 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BGSBtrDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x51fef0 BSResource::EntryDB_42eed0<BGSTerrainVisibilityDataDB::DBTraits>::RemoveEntry
// CI hash: 0x51fef0 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// Adapted bodies: none.
#include "EntryDB_42eed0.h"

// The same code for every database.
template int BSResource::EntryDB_42eed0<BSFaceGenDB::FG::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BSFaceGenDB::TRI::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BGSBtoDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BGSBttDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BGSBtrDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BGSTerrainVisibilityDataDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
