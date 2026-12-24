// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd359f0 Functiond359f0
// CI hash: 0xd359f0 ?Functiond359f0@@YA_NPEAUOwner_d359f0@@AEBUKey_d359f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d359f0.h"

// Test for a table value after normalizing keys of either special kind.
bool Functiond359f0(Owner_d359f0* owner, const Key_d359f0& input)
{
    Key_d359f0 key;
    if (input.kind == 64 || input.kind == 128) {
        key.kind = input.kind;
        key.flags = 0;
        key.color = 0xff000000;
        key.detail = 0;
    } else {
        key = input;
    }
    auto& table = owner->table;
    const auto index = find_d359f0(&table, key);
    auto* pair = index >= 0 ? &table.slots[index].pair : nullptr;
    auto* value = pair ? &pair->value : nullptr;
    return value != nullptr;
}
