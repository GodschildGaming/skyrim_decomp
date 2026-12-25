// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x11e6730 Obj11e6730::Function11e6730
// CI hash: 0x11e6730 ?Function11e6730@Obj11e6730@@QEBAIPEBUDataA11e66f0@@PEAPEAUPtrA11e66f0@@@Z
// Adapted bodies: none.
#include "Obj11e6730.h"

// Looks up the entry with the key, stores it (or null) in a_entry and returns its index, or 0xFFFFFFFF.
std::uint32_t Obj11e6730::Function11e6730(const DataA11e66f0* a_key, PtrA11e66f0** a_entry) const
{
    const std::uint32_t index = FindIndex(a_key);
    if (index == 0xFFFFFFFF) {
        *a_entry = nullptr;
        return 0xFFFFFFFF;
    }
    *a_entry = unkD0[index];
    return index;
}
