// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc77ef0 Objc77ef0::Destroy
// CI hash: 0xc77ef0 ?Destroy@Objc77ef0@@QEAAXPEAUDataAc70e70@@@Z
// Adapted bodies: the compared body, from its twin 0xc70e70 (reconstruction/unmapped/support/Objc70e70.cpp)
#include "Objc77ef0.h"

// Empties the table, hands its slots back to the allocator unless the flag bit of the count is set, and resets the fields.
void Objc77ef0::Destroy(DataAc70e70* a_allocator)
{
    Clear();
    if ((count & 0x80000000) == 0) {
        a_allocator->Vfunc02(entries, static_cast<std::uint32_t>(mask + 1) * static_cast<std::uint32_t>(sizeof(Entryc77dd0)));
    }
    mask = -1;
    entries = nullptr;
    count = 0;
}
