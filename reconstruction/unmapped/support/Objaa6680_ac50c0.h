// Source exposure: mixed (sibling body; symbol names of the 2013 Skyrim map; the pinned image listing).
// Code origin: adapted from the sibling decompilation; header declaration original.
// SPDX-License-Identifier: CC0-1.0
// Objaa6680_ac50c0: GUESS(low) STANDIN; the map type is unknown
// getIterator, Dummy: SYMBOLS(tesv-2013-map); the map names them for other instances of the hash map
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:546
#pragma once

#include "Objaa6680.h"

class Dummy;

// A hash table with the layout of the merged Objaa6680, which lacks this function.
class Objaa6680_ac50c0 : public Objaa6680
{
public:
    Dummy* getIterator() const;
};
