// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6a1470 Function6a1470
// Adapted bodies: none.

#include "FreeFunction_6a1470.h"

// Resolves the entry for a_subObj by fetching its table before computing the lookup key.
static inline Entry_6a1470* ResolveEntry_6a1470(SubObj_6a1470* a_subObj)
{
    // NOTE: original dereferences a_subObj and table1F8 without null checks.
    Table_6a1470* table = a_subObj->table1F8;
    std::uint32_t key = GetKey_6a1470(&a_subObj->keySrc1E0);
    return table->LookupEntry_6a1470(key);
}

// Checks whether the resolved entry for a_root's sub-object reports state 2.
bool Function6a1470(RootObj_6a1470* a_root)
{
    // NOTE: original dereferences a_root without null check, and the second lookup result without null check.
    bool result = false;
    if (a_root->targetF8) {
        SubObj_6a1470* subObj = GetSubObj_6a1470(a_root->targetF8);
        if (subObj) {
            if (ResolveEntry_6a1470(subObj)) {
                if (ResolveEntry_6a1470(subObj)->GetState_6a1470() == 2u) {
                    result = true;
                }
            }
        }
    }

    return result;
}
