// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1435b00 Derived1435b00::~Derived1435b00
// CI hash: 0x1435b00 ??1Derived1435b00@@UEAA@XZ

#include "FreeFunction_1435b00.h"

// Clears the secondary base and destroys all members and base subobjects.
Derived1435b00::~Derived1435b00()
{
    ClearBase2_130a840(this);
}
