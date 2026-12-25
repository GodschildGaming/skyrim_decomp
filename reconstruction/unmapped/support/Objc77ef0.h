// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objc77ef0, Objc77ef0::Destroy, a_allocator: GUESS(low) STANDIN; the owner class is not identified
// Objc77dd0, Entryc77dd0: from Objc77dd0.h, labelled there
// DataAc70e70: from Objc70e70.h, labelled there
#pragma once

#include <cstdint>

#include "Objc70e70.h"
#include "Objc77dd0.h"

// The table of Objc77dd0.h; the merged class has Clear only, so the release of its storage is added here.
class Objc77ef0 : public Objc77dd0
{
public:
    void Destroy(DataAc70e70* a_allocator);  // compared: 0xc77ef0
};
static_assert(sizeof(Objc77ef0) == 0x10, "entries, count and mask");
