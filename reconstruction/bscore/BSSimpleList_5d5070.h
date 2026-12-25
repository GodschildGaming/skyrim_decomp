// Source exposure: mixed (sibling source; 2013 linker map names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the template is in the included BSSimpleList_4a31a0.h, from the sibling bodies cited below, checked against the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList_4a31a0: SYMBOLS(tesv-2013-map); the class BSSimpleList, with an address added
// BSSimpleList_4a31a0::Remove, BSSimpleList_4a31a0::RemoveHead: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted bodies, in the included header
// ActiveEffect: STANDIN SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger places the only caller in MagicTarget, and this is the one element type whose Remove the 2013 map lists for MagicTarget.obj
#pragma once

#include "BSSimpleList_4a31a0.h"

// Defined in the included header.
template <class T>
class BSSimpleList_4a31a0;

class ActiveEffect;
