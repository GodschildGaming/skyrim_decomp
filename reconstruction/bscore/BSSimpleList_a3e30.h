// Source exposure: mixed (sibling game-code declarations through the included BSSimpleList_17b860.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceList, g_references3244288: GUESS(low); the item type is read off the function at 0x734ab0, which adds a reference
#pragma once

#include "BSSimpleList_17b860.h"

class TESObjectREFR;

// The list itself is file-local in the .cpp.
using ReferenceList = BSSimpleList<TESObjectREFR*>;
