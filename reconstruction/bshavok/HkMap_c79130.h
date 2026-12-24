// Source exposure: mixed (the pinned image listing; the merged hkBool header, whose declarations come from sibling projects).
// Code origin: adapted from this author's own unit for 0xaa6e80 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// HkMap_c79130, OwnsEntries: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include "HkMap_aa6e80.h"

class HkMap_c79130 : public HkMapStorage_aa6e80
{
public:
    hkBool OwnsEntries() const;
};
